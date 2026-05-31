void setup()
{
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(2, INPUT);
  attachInterrupt(digitalPinToInterrupt(2),interrupcao,RISING);
}

void loop()
{
  int button = digitalRead(2);
  button++;
  
  

  digitalWrite(6, HIGH);
  
  digitalWrite(3, HIGH);
  delay(5000); 
  digitalWrite(3, LOW);
  delay(1000);
  
  digitalWrite(4, HIGH);
  delay(3000); 
  digitalWrite(4, LOW);
  delay(1000);
  
  digitalWrite(5, HIGH);
  delay(5000); 
  digitalWrite(5, LOW);
  delay(1000);
  
  if(digitalRead(2)>= 1)
  {
   digitalWrite(6, HIGH);
  
  digitalWrite(3, HIGH);
  delay(5000); 
  digitalWrite(3, LOW);
  delay(1000);
  
  digitalWrite(4, HIGH);
  delay(3000); 
  digitalWrite(4, LOW);
  delay(1000);
  
  digitalWrite(5, HIGH);
  delay(5000); 
  digitalWrite(5, LOW);
  delay(1000);
  }
}

void interrupcao()
{
  digitalWrite(3, LOW);
  
  digitalWrite(4, LOW);
  
  digitalWrite(5, LOW);
  
  digitalWrite(4, HIGH);
  delay(5000); 
  digitalWrite(4, LOW);
  delay(1000);
  
  digitalWrite(6, LOW);
  
  digitalWrite(7, HIGH);
  
  digitalWrite(3, HIGH);
  delay(10000); 
  digitalWrite(3, LOW);
  delay(1000);
  
  digitalWrite(7, LOW);
  
  digitalWrite(6, HIGH);
  
  digitalWrite(5, HIGH);
  delay(10000); 
  digitalWrite(5, LOW);
   
}
