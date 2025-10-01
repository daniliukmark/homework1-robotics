#include <Servo.h>

int MOISTURE_PIN = A1;   
int RED_LED_PIN = 7;
int ORANGE_LED_PIN = 4;
int GREEN_LED_PIN = 2;
int SERVO_PIN = 9;

Servo pumpServo;


float get_moisture_level(){
  int current_moisture_level = analogRead(MOISTURE_PIN);
  float max_sensor_value = 876.0; 
  return current_moisture_level/max_sensor_value;
}

void display_moisture_level(float moisture_level){
  
  if (moisture_level < 0.33) {
    digitalWrite(RED_LED_PIN, HIGH);
    digitalWrite(ORANGE_LED_PIN, LOW);
    digitalWrite(GREEN_LED_PIN, LOW);
    return;
  }
  
  if(moisture_level > 0.33 && moisture_level < 0.66)
  {
    digitalWrite(RED_LED_PIN, LOW);
    digitalWrite(ORANGE_LED_PIN, HIGH);
    digitalWrite(GREEN_LED_PIN, LOW);
    return;
  }
    
  if(moisture_level > 0.66)
  {
    digitalWrite(RED_LED_PIN, LOW);
    digitalWrite(ORANGE_LED_PIN, LOW);
    digitalWrite(GREEN_LED_PIN, HIGH);
    return;
  }
      
}

void adjust_moisture_level(float moisture_level){
  if (moisture_level >= 0.33) {
    pumpServo.write(90);
    return;
  }
  
  pumpServo.write(0);                 
  delay(2000);
  pumpServo.write(360);       
  delay(2000);
}


void setup() {
  Serial.begin(9600);
  
  // LED DISPLAY
  pinMode(RED_LED_PIN, OUTPUT);
  pinMode(ORANGE_LED_PIN, OUTPUT);
  pinMode(GREEN_LED_PIN, OUTPUT);
  
  // SERVO
  pumpServo.attach(SERVO_PIN);
  pumpServo.write(90);
}

void loop() {
  float moisture_level = get_moisture_level();
  display_moisture_level(moisture_level);
  adjust_moisture_level(moisture_level);
}