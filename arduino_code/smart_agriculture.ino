#include <WiFi.h>
#include <HTTPClient.h>
#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT22

#define SOIL_PIN 34
#define LDR_PIN 35
#define PUMP_PIN 25

DHT dht(DHTPIN, DHTTYPE);

// ---------------- WIFI ----------------
const char* ssid = "Wokwi-GUEST";
const char* password = "";

// ---------------- THINGSPEAK ----------------
String apiKey = "HWO0HL3NII6TQ3T1";
const char* server = "http://api.thingspeak.com/update";

// ---------------- VARIABLES ----------------
int soilMoisture;
int lightLevel;
float temperature;
float humidity;

void setup() {
  Serial.begin(115200);

  dht.begin();

  pinMode(PUMP_PIN, OUTPUT);

  // Connect WiFi
  Serial.print("Connecting to WiFi");

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void loop() {

  // Read sensors
  temperature = dht.readTemperature();
  humidity = dht.readHumidity();

  // Read Analog Sensors
  soilMoisture = analogRead(SOIL_PIN);
  lightLevel = analogRead(LDR_PIN);

  // ---------------- SENSOR VALUE CALIBRATION ----------------

  // Convert soil value to realistic percentage
  int soilPercent = map(soilMoisture, 0, 4095, 0, 100);

  // Convert light to percentage
  int lightPercent = map(lightLevel, 0, 4095, 0, 100);

  // ---------------- PUMP LOGIC ----------------
  bool pumpStatus = false;

  if (soilPercent < 40) {
    digitalWrite(PUMP_PIN, HIGH);
    pumpStatus = true;
  } else {
    digitalWrite(PUMP_PIN, LOW);
    pumpStatus = false;
  }

  // ---------------- SERIAL MONITOR ----------------
  Serial.println("\n------ Sensor Data ------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Soil Moisture: ");
  Serial.print(soilPercent);
  Serial.println(" %");

  Serial.print("Light Level: ");
  Serial.print(lightPercent);
  Serial.println(" %");

  if (pumpStatus) {
    Serial.println("⚠ Dry Soil Detected");
    Serial.println("Pump Status: ON");
  } else {
    Serial.println("✅ Soil Moisture OK");
    Serial.println("Pump Status: OFF");
  }

  // Temperature Alert
  if (temperature > 35) {
    Serial.println("⚠ High Temperature Alert!");
  }

  // ---------------- THINGSPEAK ----------------
  if (WiFi.status() == WL_CONNECTED) {

    HTTPClient http;

    String url = String(server) +
                 "?api_key=" + apiKey +
                 "&field1=" + String(temperature) +
                 "&field2=" + String(humidity) +
                 "&field3=" + String(soilPercent) +
                 "&field4=" + String(lightPercent);

    http.begin(url);

    int httpCode = http.GET();

    Serial.print("ThingSpeak Response Code: ");
    Serial.println(httpCode);

    http.end();
  }

  Serial.println("----------------------------");

  // ThingSpeak free limit = 15 sec
  delay(15000);
}