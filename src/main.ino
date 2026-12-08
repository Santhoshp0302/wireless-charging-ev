#include <ESP8266WiFi.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// WiFi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// LCD Address
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Pin Definitions
#define VOLTAGE_SENSOR A0
#define TEMP_SENSOR D5
#define BUZZER D6
#define FAN D7

// Variables
float batteryVoltage = 0.0;
float batteryPercentage = 0.0;
float temperature = 0.0;

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER, OUTPUT);
  pinMode(FAN, OUTPUT);
  pinMode(TEMP_SENSOR, INPUT);
  lcd.begin();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("EV Battery BMS");
  delay(2000);
  lcd.clear();
  WiFi.begin(ssid, password);
  lcd.setCursor(0, 0);
  lcd.print("Connecting WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("WiFi Connected");
  delay(2000);
  lcd.clear();
}

void loop() {
  int sensorValue = analogRead(VOLTAGE_SENSOR);
  batteryVoltage = (sensorValue * 4.2) / 1023.0;
  batteryPercentage = (batteryVoltage / 4.2) * 100;
  if (batteryPercentage > 100) batteryPercentage = 100;
  if (batteryPercentage < 0) batteryPercentage = 0;
  temperature = digitalRead(TEMP_SENSOR);
  lcd.setCursor(0, 0);
  lcd.print("Volt:");
  lcd.print(batteryVoltage);
  lcd.print("V ");
  lcd.setCursor(0, 1);
  lcd.print("Bat:");
  lcd.print(batteryPercentage);
  lcd.print("% ");
  delay(2000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Temp:");
  lcd.print(temperature);
  lcd.setCursor(0, 1);
  lcd.print("Monitoring...");
  if (temperature == HIGH) {
    digitalWrite(BUZZER, HIGH);
    digitalWrite(FAN, HIGH);
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("TEMP HIGH!");
    lcd.setCursor(0, 1);
    lcd.print("Cooling ON");
    Serial.println("Warning: High Temperature");
  } else {
    digitalWrite(BUZZER, LOW);
    digitalWrite(FAN, LOW);
  }
  Serial.print("Battery Voltage: ");
  Serial.println(batteryVoltage);
  Serial.print("Battery Percentage: ");
  Serial.println(batteryPercentage);
  Serial.print("Temperature Status: ");
  Serial.println(temperature);
  Serial.println("-----------------------");
  delay(3000);
}
