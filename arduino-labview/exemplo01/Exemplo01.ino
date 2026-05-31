void setup() {
  // inicializa comunicação serial com 9600 bps:
  Serial.begin(9600);
  pinMode(13,OUTPUT);
}

void loop() 
{

  // escreve dados na serial
  digitalWrite(13,HIGH);
  Serial.print("1;");   // Envio 1 para acionar o led

  delay(250);
  
  digitalWrite(13,LOW);
  Serial.print("0;");   // Envio 0 para desligar o led

  delay(250);   
  
}
