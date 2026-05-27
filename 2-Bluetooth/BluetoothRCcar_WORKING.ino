// HC-05 on pins 0/1 (hardware UART), L298N motor driver on IN1–IN4
// Disconnect HC-05 before uploading new code

#define BT_BAUD      9600
#define IDLE_STOP_MS 7000   // auto-stop if no command received for 7s

// L298N motor pins
const int in1 = 8;
const int in2 = 9;
const int in3 = 10;
const int in4 = 11;

char lastCmd = 'S';
unsigned long lastCmdTime = 0;

void stopAll() {
  digitalWrite(in1, LOW); digitalWrite(in2, LOW);
  digitalWrite(in3, LOW); digitalWrite(in4, LOW);
}

void forward() {
  digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
  digitalWrite(in3, LOW);  digitalWrite(in4, HIGH);
}

void backward() {
  digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH); digitalWrite(in4, LOW);
}

void left() {
  digitalWrite(in1, HIGH); digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);  digitalWrite(in4, HIGH);
}

void right() {
  digitalWrite(in1, LOW);  digitalWrite(in2, HIGH);
  digitalWrite(in3, HIGH); digitalWrite(in4, LOW);
}

void applyCommand(char c) {
  if (c == lastCmd) return;
  switch (c) {
    case 'F': forward();  break;
    case 'B': backward(); break;
    case 'L': left();     break;
    case 'R': right();    break;
    default:
      c = 'S';
      stopAll();
      break;
  }
  lastCmd = c;
  lastCmdTime = millis();
}

void setup() {
  Serial.begin(BT_BAUD);
  pinMode(in1, OUTPUT); pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT); pinMode(in4, OUTPUT);
  stopAll();
  lastCmdTime = millis();
}

void loop() {
  // Drain incoming bytes, keep only the last one
  char newCmd = 0;
  while (Serial.available()) {
    char c = Serial.read();
    if (c == '\r' || c == '\n' || c == ' ') continue;
    newCmd = c;
  }

  if (newCmd) applyCommand(newCmd);

  // Watchdog: stop if no command for IDLE_STOP_MS
  if (lastCmd != 'S' && (millis() - lastCmdTime) > IDLE_STOP_MS) {
    applyCommand('S');
  }
}
