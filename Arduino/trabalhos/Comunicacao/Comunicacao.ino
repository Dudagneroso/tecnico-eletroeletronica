// Exemplo de comunicação - CPDB - ELETROELETRÔNICA
// Enviando dados do LabView para o Arduíno.

// Comandos de envio do LabView para o Arduino: 
//      A --> Acende LED 1
//      B --> Apaga  LED 1
//      C --> Acende LED 2
//      D --> Apaga  LED 2
//      E --> Acende LED 3
//      F --> Apaga  LED 3
//
// Protocolo de Comunicação: Envio do Arduino para o LabView
// 
// SENSOR1 (0,1), SENSOR2(0,1), SENSOR3(0,1), SENSOR4(0,1),SERVO1 (0,1), SERVO2(0,1), SENSOR ULTRASSONICO (X.XXX);
// Exemplo:
// 0, 0, 0, 0, 1, 0, 3.55;  (não esqueça do ponto e virgula no final)
//
  
 
int ledPin = 13; // Pino ao qual o LED será conectado
char comando;

void setup() 
{
    Serial.begin(9600);
    pinMode(ledPin, OUTPUT); // Pino 13 será de saída de sinais
}

 
void loop()
{
/* Área destinada a receber valores do LabView para o Arduino  */     
     if (Serial.available())  // Verifica se chegou alguma informação para ser lida
     {
        comando = Serial.read(); // Armazena caractere lido
     
        if (comando == 'A') // Verifica se o comando que chegou é um 'A' - LIGA O LED
        {
             digitalWrite(ledPin, HIGH);
        }

        if (comando == 'B') // Verifica se o comando que chegou é um 'B' - DESLIGA O LED
        {
             digitalWrite(ledPin, LOW);
        }

     }

/* Área destinada a ENVIAR valores do Sensores (ARDUINO) para o Labview */


     /* Realizar a leitura doS SENSORES */


     /* Verificar se os servos estão: ABERTO(1) / FECHADO(0)
     

     /* Realizar a leitura do Sensor Ultrassônico */
     
     
     /* Enviar o protocolo para o LabView */
     /* Chamar a rotina que envia o protocolo para o LABVIEW */
     
}
