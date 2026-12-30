#include <LiquidCrystal.h>
#include <Servo.h>

// LCD connections
LiquidCrystal lcd(12, 11, 10, 9, 8, 7);

// Components
Servo doorServo;

const int fingerprintButton = 2;
const int registerButton = 3;
const int redLED = 13;
const int greenLED = 4;
const int buzzer = 5;
const int servoPin = 6;

void setup() {
  lcd.begin(16, 2);

  pinMode(fingerprintButton, INPUT_PULLUP);
  pinMode(registerButton, INPUT_PULLUP);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  doorServo.attach(servoPin);
  doorServo.write(0);

  lcd.print("SMART DOOR LOCK");
  lcd.setCursor(0, 1);
  lcd.print("System Ready");
  delay(2000);
}

void loop() {

  if (digitalRead(fingerprintButton) == LOW) {
    lcd.clear();
    lcd.print("Access Granted");

    digitalWrite(greenLED, HIGH);
    doorServo.write(90);

    tone(buzzer, 1000, 200);
    delay(3000);

    doorServo.write(0);
    digitalWrite(greenLED, LOW);
    lcd.clear();
    lcd.print("Door Locked");
    delay(1000);
  }

  if (digitalRead(registerButton) == LOW) {
  lcd.clear();
  lcd.print("Admin Register");

  digitalWrite(greenLED, HIGH);
  tone(buzzer, 1500, 300);

  delay(2000);

  digitalWrite(greenLED, LOW);
  lcd.clear();
  lcd.print("Registration Done");

  delay(2000);

  lcd.clear();
  lcd.print("System Ready");
  }
}
