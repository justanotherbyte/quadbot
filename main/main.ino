#include <Servo.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>

Servo myservo;  // create servo object to control a servo
// twelve servo objects can be created on most boards

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32

// Initialize OLED display (I2C address 0x3C)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

int pos = 0;    // variable to store the servo position

void setup() {
  Serial.begin(9600);
  myservo.attach(7);  // attaches the servo on pin 9 to the servo object
  pinMode(2, OUTPUT);
  pinMode(3, INPUT);
  digitalWrite(7, LOW);
  
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
      Serial.println("SSD1306 allocation failed");
      for (;;);
  }

  display.clearDisplay();  // Clear buffer
  display.setTextSize(1);  // Text size
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(10, 10);
  display.fillCircle(90, 16, 10, SSD1306_WHITE);
  display.display(); // Show text on screen
}

void loop() {
  // for (pos = 0; pos <= 180; pos += 1) { // goes from 0 degrees to 180 degrees
  //   // in steps of 1 degree
  //   myservo.write(pos);              // tell servo to go to position in variable 'pos'
  //   delay(3);                       // waits 3ms for the servo to reach the position
  // }
  // for (pos = 180; pos >= 0; pos -= 1) { // goes from 180 degrees to 0 degrees
  //   myservo.write(pos);              // tell servo to go to position in variable 'pos'
  //   delay(3);                       // waits 3ms for the servo to reach the position
  // }
  digitalWrite(2, LOW);
  delayMicroseconds(2);
  digitalWrite(2, HIGH);
  delayMicroseconds(10);
  digitalWrite(2, LOW);

  float duration, distance;

  duration = pulseIn(3, HIGH);
  distance = (duration*.0343)/2; // distance in CM

  if (distance != 0) {
    Serial.println(distance);
  }
}