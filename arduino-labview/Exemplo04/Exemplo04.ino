void setup() {
  // inicializa comunicação serial com 9600 bps:
  Serial.begin(9600);
}

int valor1;
int valor2;
int valor3;
int valor4;
int valor5;
int valor6;
int valor7;

void loop() 
{

   valor1 = random(2);
   valor2 = random(2);
   valor3 = random(2);
   valor4 = random(2);
   valor5 = random(2);
   valor6 = random(2);
   valor7 = random(2);
   
   Serial.print(valor1);
   Serial.print(",");
   Serial.print(valor2);
   Serial.print(",");
   Serial.print(valor3);
   Serial.print(",");
   Serial.print(valor4);
   Serial.print(",");
   Serial.print(valor5);
   Serial.print(",");
   Serial.print(valor6);
   Serial.print(",");
   Serial.print(valor7);
   Serial.println(";");

  delay(100);   
  
}
