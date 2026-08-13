// Pin Definitions
const int trigPin = 12;           // Ultrasonic sensor Trig pin connected to pin 8
const int echoPin = 8;          // Ultrasonic sensor Echo pin connected to pin 12
const int ldrPin = A0;           // LDR connected to analog pin A0
const int MOSFET_GATE_PIN= 9;         // LED connected to PWM pin 9

// Variables
long duration;                   // Variable for storing the duration of the pulse
int distance;                    // Variable for storing the calculated distance
int ldrValue = 0;                // Variable to store LDR value (ambient light)
int lightLevel = 0;              // Variable for PWM control

void setup() {
  // Initialize pins
  pinMode(trigPin, OUTPUT);      // Set Trig pin as output
  pinMode(echoPin, INPUT);       // Set Echo pin as input
  pinMode(MOSFET_GATE_PIN, OUTPUT);       // Set LED pin as output

  // Start serial communication for debugging
  Serial.begin(9600);
}

void loop() {
  // Clear the Trig pin by setting it LOW
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send a 10-microsecond pulse to start the measurement
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the pulse duration from the Echo pin
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance in centimeters (speed of sound is 34300 cm/s)
  distance = duration * 0.034 / 2;

  // Read the LDR value (ambient light)
  ldrValue = analogRead(ldrPin);

  // Map LDR value to light intensity (brightness)
  lightLevel = map(ldrValue, 0, 1023, 0, 255);  // Map it to PWM range

  // If an object is within 50 cm (you can adjust this threshold)
  if (distance < 50)  {
     //If it is dark (LDR value is low), turn the light on fully
    analogWrite(MOSFET_GATE_PIN,10);}
  else if (distance > 50)  {
    // If it is dark (LDR value is low), turn the light on fully
    analogWrite(MOSFET_GATE_PIN,500);} // Full brightness when it's dark
  if (ldrValue >150 ){
     analogWrite(MOSFET_GATE_PIN,10);}
   // Full brightness when it's dark

  else if (ldrValue < 150){
     analogWrite(MOSFET_GATE_PIN,500);
 }
  if (distance<50 && ldrValue < 150){
    analogWrite(MOSFET_GATE_PIN,10);}
    
  

  // For debugging (optional)
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm | LDR Value: ");
  Serial.print(ldrValue);
  Serial.print(" | Light Level: ");
  Serial.println(lightLevel);

  // Add a small delay to stabilize the sensor readings
  delay(100);
}