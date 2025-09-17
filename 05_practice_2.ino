#define PIN_LED 7
unsigned int count;
void setup() {
  pinMode(PIN_LED, OUTPUT);
  Serial.begin(115200);
  count=0;
  // put your setup code here, to run once:
}
void loop() {
  // put your main code here, to run repeatedly:
  if (count==0){
      digitalWrite(PIN_LED, 0);
      delay(1000);
      count++;
  } else if(count==1){
      for (int i=0; i<5; i++){
        digitalWrite(PIN_LED, 1);
        delay(100);
        digitalWrite(PIN_LED, 0);
        delay(100);
        }
      count++;
  } else {
      digitalWrite(PIN_LED, 1);
  }
}
