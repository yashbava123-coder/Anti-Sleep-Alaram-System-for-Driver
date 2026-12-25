const int irSensor = 2;
const int buzzer = 8;

unsigned long eyeClosedStart = 0;

bool eyeClosed = false;
bool alarmTriggered = false;

const unsigned long sleepTime = 2000;

void setup() {
  pinMode(irSensor, INPUT);
  pinMode(buzzer, OUTPUT);

  noTone(buzzer);
  Serial.begin(9600);
}

void loop() {

  int sensorValue = digitalRead(irSensor);

  // Eye closed (LOW)
  if (sensorValue == LOW) {

    if (!eyeClosed) {
      eyeClosed = true;
      eyeClosedStart = millis();
    }

    // Alarm after 2 seconds
    if (millis() - eyeClosedStart >= sleepTime) {
      alarmTriggered = true;
    }

  }

  // Eye open (HIGH)
  else {

    eyeClosed = false;
    alarmTriggered = false;

    // Immediately stop buzzer
    noTone(buzzer);
  }

  // Buzzer control
  if (alarmTriggered) {
    tone(buzzer, 2000);
    Serial.println("EYE CLOSED - ALARM ON");
  }
  else {
    noTone(buzzer);
    Serial.println("EYE OPEN - ALARM OFF");
  }

  delay(20);
}