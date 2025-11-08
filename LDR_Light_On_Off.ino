#define output 3 //output pin
#define LDR A1 //Sensor pin

void setup() {
  pinMode(output, OUTPUT);//set as output
  Serial.begin(9600);//enable serial monitor
}
void loop() {
  int value = analogRead(LDR);//get the sersor values
  Serial.println(value);//print these values on serial monitor

  //  value = map(value, 0, 1024, 0, 255);
  //  analogWrite(output, value);

  if (value > 900) {//check the value
    digitalWrite(output, HIGH);
  } else {
    digitalWrite(output, LOW);
  }
}
