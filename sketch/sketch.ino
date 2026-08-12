#define TRIG_HAND 5
#define ECHO_HAND 18

#define TRIG_LEVEL 19
#define ECHO_LEVEL 21

#define SERVO_PIN 13

#define GREEN_LED 25
#define RED_LED 26

#define BUZZER_PIN 27

// Dustbin dimensions for simulation
#define EMPTY_DISTANCE 30.0
#define FULL_DISTANCE 5.0

// Hand detection distance
#define HAND_DISTANCE 20.0

void setup() {

  Serial.begin(115200);

  // Ultrasonic Sensor 1
  pinMode(TRIG_HAND, OUTPUT);
  pinMode(ECHO_HAND, INPUT);

  // Ultrasonic Sensor 2
  pinMode(TRIG_LEVEL, OUTPUT);
  pinMode(ECHO_LEVEL, INPUT);

  // LEDs and buzzer
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  // Servo
  ledcAttach(SERVO_PIN, 50, 16);

  // Start with lid closed
  ledcWrite(SERVO_PIN, 3277);

  // Normal status
  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BUZZER_PIN, LOW);

  Serial.println("================================");
  Serial.println("     SMART DUSTBIN STARTED");
  Serial.println("================================");
}


float getDistance(int trigPin, int echoPin) {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);

  float distance = duration * 0.034 / 2;

  return distance;
}


void loop() {

  // Read both sensors
  float handDistance = getDistance(TRIG_HAND, ECHO_HAND);

  float levelDistance = getDistance(TRIG_LEVEL, ECHO_LEVEL);


  // ==========================================
  // AUTOMATIC LID CONTROL
  // ==========================================

  if (handDistance <= HAND_DISTANCE) {

    // Open lid
    ledcWrite(SERVO_PIN, 4915);

    Serial.println("Lid: OPEN");

  } 
  else {

    // Close lid
    ledcWrite(SERVO_PIN, 3277);

    Serial.println("Lid: CLOSED");
  }


  // ==========================================
  // WASTE LEVEL CALCULATION
  // ==========================================

  float fillPercentage =
    ((EMPTY_DISTANCE - levelDistance) /
     (EMPTY_DISTANCE - FULL_DISTANCE)) * 100;


  // Keep percentage between 0 and 100
  if (fillPercentage < 0) {
    fillPercentage = 0;
  }

  if (fillPercentage > 100) {
    fillPercentage = 100;
  }


  // ==========================================
  // BIN STATUS
  // ==========================================

  if (fillPercentage >= 90) {

    // Bin is FULL
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);

    Serial.println("STATUS: BIN FULL");
    Serial.println("WARNING: PLEASE EMPTY THE BIN");

  } 
  else {

    // Bin is NOT FULL
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RED_LED, LOW);
    digitalWrite(BUZZER_PIN, LOW);

    Serial.println("STATUS: BIN NORMAL");
  }


  // ==========================================
  // DISPLAY INFORMATION
  // ==========================================

  Serial.print("Hand Distance: ");
  Serial.print(handDistance);
  Serial.println(" cm");

  Serial.print("Waste Distance: ");
  Serial.print(levelDistance);
  Serial.println(" cm");

  Serial.print("Fill Level: ");
  Serial.print(fillPercentage);
  Serial.println("%");

  Serial.println("--------------------------------");


  delay(1000);
}