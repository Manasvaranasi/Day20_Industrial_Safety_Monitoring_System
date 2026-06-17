#include <LiquidCrystal.h>

// LCD
LiquidCrystal lcd(12, 11, A2, A3, A4, A5);

// Sensors
const int tempPin = A0;
const int gasPin = A1;

const int trigPin = 9;
const int echoPin = 10;

// Outputs
const int greenLED = 2;
const int yellowLED = 3;
const int redLED = 4;
const int buzzer = 5;

const int emergencyButton = 6;

void setup()
{
  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  pinMode(buzzer, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(emergencyButton, INPUT_PULLUP);

  lcd.begin(16, 2);

  lcd.clear();
  lcd.print("INDUSTRIAL");
  lcd.setCursor(0, 1);
  lcd.print("SAFETY SYSTEM");

  Serial.begin(9600);

  delay(2000);
}

void loop()
{
  // Temperature
  int tempReading = analogRead(tempPin);
  float voltage = tempReading * (5.0 / 1023.0);
  float temperature = (voltage - 0.5) * 100.0;

  // Gas Sensor
  int gasValue = analogRead(gasPin);

  // Ultrasonic
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  float distance = duration * 0.034 / 2;

  // Emergency Button
  bool emergency = (digitalRead(emergencyButton) == LOW);

  // Reset outputs
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  noTone(buzzer);

  lcd.clear();

  // =========================
  // EMERGENCY STOP
  // =========================
  if(emergency)
  {
    digitalWrite(redLED, HIGH);

    tone(buzzer, 1500);

    lcd.setCursor(0,0);
    lcd.print("EMERGENCY STOP");

    lcd.setCursor(0,1);
    lcd.print("SYSTEM HALTED");

    delay(500);
    return;
  }

  // =========================
  // GAS DANGER
  // =========================
  if(gasValue > 250)
  {
    digitalWrite(redLED, HIGH);

    tone(buzzer, 1200);

    lcd.setCursor(0,0);
    lcd.print("GAS LEAK ALERT");

    lcd.setCursor(0,1);
    lcd.print("Gas:");
    lcd.print(gasValue);
  }

  // =========================
  // GAS WARNING
  // =========================
  else if(gasValue > 150)
  {
    digitalWrite(yellowLED, HIGH);

    tone(buzzer, 800);

    lcd.setCursor(0,0);
    lcd.print("GAS WARNING");

    lcd.setCursor(0,1);
    lcd.print("Gas:");
    lcd.print(gasValue);
  }

  // =========================
  // HIGH TEMPERATURE
  // =========================
  else if(temperature > 40)
  {
    digitalWrite(yellowLED, HIGH);

    tone(buzzer, 1000);

    lcd.setCursor(0,0);
    lcd.print("TEMP ALERT");

    lcd.setCursor(0,1);
    lcd.print(temperature);
    lcd.print(" C");
  }

  // =========================
  // LOW LEVEL ALERT
  // =========================
  else if(distance < 10)
  {
    digitalWrite(yellowLED, HIGH);

    tone(buzzer, 700);

    lcd.setCursor(0,0);
    lcd.print("LOW LEVEL");

    lcd.setCursor(0,1);
    lcd.print(distance);
    lcd.print(" cm");
  }

  // =========================
  // SAFE MODE
  // =========================
  else
  {
    digitalWrite(greenLED, HIGH);

    lcd.setCursor(0,0);
    lcd.print("SYSTEM SAFE");

    lcd.setCursor(0,1);

    lcd.print("T:");
    lcd.print((int)temperature);

    lcd.print(" G:");
    lcd.print(gasValue);
  }

  // Serial Monitor
  Serial.print("Temp: ");
  Serial.print(temperature);

  Serial.print(" C | Gas: ");
  Serial.print(gasValue);

  Serial.print(" | Distance: ");
  Serial.print(distance);

  Serial.println(" cm");

  delay(500);
}