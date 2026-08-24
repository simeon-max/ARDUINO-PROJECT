#define RED_LED 11
#define YELLOW_LED 4

#define RED_TIME 5000
#define YELLOW_TIME 3000

void setup() {
  pinMode(RED_LED,OUTPUT);
  pinMode(YELLOW_LED,OUTPUT);

  digitalWrite(RED_LED,LOW);
  digitalWrite(YELLOW_LED,LOW);
  }

void loop() {
  digitalWrite(RED_LED,HIGH);
  digitalWrite(YELLOW_LED,LOW);
  delay(RED_TIME);
  
  digitalWrite(RED_LED,LOW);
  digitalWrite(YELLOW_LED,HIGH);
  delay(YELLOW_TIME);
 }