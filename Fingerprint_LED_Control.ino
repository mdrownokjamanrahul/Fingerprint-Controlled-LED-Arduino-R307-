#include <Adafruit_Fingerprint.h>
#include <SoftwareSerial.h>

SoftwareSerial mySerial(2, 3);
Adafruit_Fingerprint finger = Adafruit_Fingerprint(&mySerial);

#define LED_PIN 13

void setup() {
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  Serial.begin(9600);
  finger.begin(57600);

  if (finger.verifyPassword()) {
    Serial.println("Sensor ready");
  } else {
    Serial.println("Sensor not found");
    while (1);
  }
}

void loop() {
  int id = getFingerprintID();

  if (id == 1) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("ID 1 → LED ON");
    delay(1500);
  }

  if (id == 2) {
    digitalWrite(LED_PIN, LOW);
    Serial.println("ID 2 → LED OFF");
    delay(1500);
  }
}

int getFingerprintID() {
  uint8_t p = finger.getImage();
  if (p != FINGERPRINT_OK) return -1;

  p = finger.image2Tz();
  if (p != FINGERPRINT_OK) return -1;

  p = finger.fingerSearch();
  if (p != FINGERPRINT_OK) return -1;

  return finger.fingerID;
}
