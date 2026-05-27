#include <IRremote.h>

// IR receiver signal pin
#define IR_PIN 5

// L298N motor driver pins
const int in1 = 8;
const int in2 = 9;
const int in3 = 10;
const int in4 = 11;

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(IR_PIN, ENABLE_LED_FEEDBACK);
  Serial.println("Point remote at sensor and press keys...");

  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
}

void loop() {
  if (IrReceiver.decode()) {
    Serial.print("Command: 0x");
    Serial.print(IrReceiver.decodedIRData.command, HEX);
    Serial.print("   Raw: 0x");
    Serial.println(IrReceiver.decodedIRData.decodedRawData, HEX);

    IrReceiver.resume();

    // Raw codes from this specific remote — open Serial Monitor to find yours
    if (IrReceiver.decodedIRData.decodedRawData == 0xE718FF00) {
      digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
      digitalWrite(in3, LOW);  digitalWrite(in4, HIGH);
      Serial.println("FORWARD");
    }
    else if (IrReceiver.decodedIRData.decodedRawData == 0xA55AFF00) {
      digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
      digitalWrite(in3, HIGH); digitalWrite(in4, LOW);
      Serial.println("RIGHT");
    }
    else if (IrReceiver.decodedIRData.decodedRawData == 0xF708FF00) {
      digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
      digitalWrite(in3, LOW);  digitalWrite(in4, HIGH);
      Serial.println("LEFT");
    }
    else if (IrReceiver.decodedIRData.decodedRawData == 0xAD52FF00) {
      digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
      digitalWrite(in3, HIGH); digitalWrite(in4, LOW);
      Serial.println("BACKWARD");
    }
    else if (IrReceiver.decodedIRData.decodedRawData == 0xE31CFF00) {
      digitalWrite(in1, LOW); digitalWrite(in2, LOW);
      digitalWrite(in3, LOW); digitalWrite(in4, LOW);
      Serial.println("STOP");
    }

    IrReceiver.resume();
  }
}
