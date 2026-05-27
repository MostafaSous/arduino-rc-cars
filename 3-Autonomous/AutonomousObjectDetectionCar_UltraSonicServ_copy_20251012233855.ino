#include <Servo.h>

#define TRIG_PIN 4
#define ECHO_PIN 3
Servo myServo;

const int in1 = 8;
const int in2 = 9;
const int in3 = 10;
const int in4 = 11;

void Forward();
void Backward();
void Left();
void Right();
void Stop();
float getDistance();
float bestPath();
void moveLeft();
void moveRight();



void setup()
{
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  myServo.attach(6);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);

}

void loop() {
  float distance = getDistance();
  Serial.print("Distance: ");
  Serial.println(distance);
  delay(505);
  Forward();
    if (distance <= 18)
      {
      Stop();
      delay(200);
      Backward();
      delay(300);
      Stop();
      bestPath();
      }
}
float bestPath()
{
 float a=0,b=0,c=0;
 myServo.write(90);//center
 delay(500);
 a = getDistance();
 delay(500);
 myServo.write(30);//left
 delay(500);
 b = getDistance();
 delay(500);
 myServo.write(150);//right
 delay(500);
 c = getDistance();
 delay (500);
 myServo.write(90);
 Serial.print("Distances: ");
Serial.println(String(b) + " - " + a + " - " + c); 
if (b>c )   moveRight();
 else if (c>b )  moveLeft();

}
float getDistance(){
  long duration;
  float distance;
  digitalWrite(TRIG_PIN,LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH);
  distance = duration * 0.034 / 2;
  delay(350);
  return distance;
}

void Forward(){
digitalWrite(in1, LOW);
digitalWrite(in2, HIGH);
digitalWrite(in3, LOW);
digitalWrite(in4, HIGH);
Serial.println("Direction: FORWARD");
}
void Backward(){
digitalWrite(in1, HIGH);      
digitalWrite(in2, LOW);
digitalWrite(in3, HIGH);
digitalWrite(in4, LOW);
Serial.println("Direction: BACKWARD");
}
void Left() {
digitalWrite(in1, HIGH);
digitalWrite(in2, LOW);
digitalWrite(in3, LOW);
digitalWrite(in4, HIGH);
Serial.println("Direction: LEFT");
}
void Right(){
digitalWrite(in1, LOW);
digitalWrite(in2, HIGH);
digitalWrite(in3, HIGH);
digitalWrite(in4, LOW);
Serial.println("Direction: RIGHT");
}
void Stop(){
digitalWrite(in1, LOW);
digitalWrite(in2, LOW);
digitalWrite(in3, LOW);
digitalWrite(in4, LOW);
Serial.println("Direction: Stop");
}
void moveLeft(){
  Left();
  delay(200);
  Stop();
  delay(200);
  Forward();
}
void moveRight() {
  Right();
  delay(200);
  Stop();
  delay(200);
  Forward();
}

















