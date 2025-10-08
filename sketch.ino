unsigned long interval1 = 500; 
unsigned long interval = 5000; 
unsigned long previousMillis = 0;
bool ledState = 0;
unsigned long interval2on = 5000;
unsigned long interval2off = 10000;
unsigned long currentMillis;

void setup() {
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
}

void loop() {
  currentMillis = millis();
  if (currentMillis - previousMillis >= interval1) 
  {
    ledState = !ledState;
    digitalWrite(2, ledState);
    previousMillis = currentMillis;
  }

  if (currentMillis % (interval2on + interval2off) < interval2on) 
  {
    digitalWrite(3, 1); 
  } else {
    digitalWrite(3, 0); 
  }
}