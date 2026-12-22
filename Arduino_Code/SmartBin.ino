/*
  SMARTBIN - Waste Detection and Automatic Alert System
  Team: SPARKSYNC
  Board: Arduino UNO R4 Minima

  Recreated implementation based on the project report
  and circuit diagram.
*/

// Ultrasonic Sensor 1 - Floor Detection
const int FLOOR_TRIG = 9;
const int FLOOR_ECHO = 10;

// Ultrasonic Sensor 2 - Dustbin Level
const int BIN_TRIG = 6;
const int BIN_ECHO = 7;

// Output pins
const int RED_LED = 3;
const int GREEN_LED = 2;
const int BUZZER = 4;

// Calibration values - adjust after testing
const float BIN_FULL_DISTANCE_CM = 5.0;
const float FLOOR_CLEAR_DISTANCE_CM = 100.0;
const float FLOOR_WASTE_MARGIN_CM = 5.0;

float getDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  return duration * 0.0343 / 2.0;
}

void setup() {
  pinMode(FLOOR_TRIG, OUTPUT);
  pinMode(FLOOR_ECHO, INPUT);

  pinMode(BIN_TRIG, OUTPUT);
  pinMode(BIN_ECHO, INPUT);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  float floorDistance = getDistance(FLOOR_TRIG, FLOOR_ECHO);
  delay(60);

  float binDistance = getDistance(BIN_TRIG, BIN_ECHO);
  delay(60);

  Serial.print("Floor Distance: ");
  Serial.print(floorDistance);
  Serial.print(" cm | Bin Distance: ");
  Serial.println(binDistance);

  bool sensorError = (floorDistance < 0 || binDistance < 0);

  bool floorWasteDetected =
    floorDistance > 0 &&
    floorDistance < (FLOOR_CLEAR_DISTANCE_CM - FLOOR_WASTE_MARGIN_CM);

  bool binFull =
    binDistance > 0 &&
    binDistance <= BIN_FULL_DISTANCE_CM;

  if (sensorError || floorWasteDetected || binFull) {
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(BUZZER, HIGH);
  } 
  else {
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(BUZZER, LOW);
  }

  delay(500);
}
