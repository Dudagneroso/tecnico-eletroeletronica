void setup() {
pinMode(10,OUTPUT);

}

void loop() {
  for (int i=0; i<255; i++)
  {
    analogWrite(10,i);
    delay(50);
  }
  
  for (int i=254; i>-1; i--)
  {
    analogWrite(10, i);
    delay(50);
  }
}
