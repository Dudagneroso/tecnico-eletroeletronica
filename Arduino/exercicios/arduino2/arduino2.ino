int tempo= 300;
void setup()
{
  pinMode(13, OUTPUT);
}

void loop()
{
  escreveletra('M');
  escreveletra('A');
  escreveletra('R');
  escreveletra('I');
  escreveletra('A');
  entrepalavras();
}

void ponto()
{
  digitalWrite(13, HIGH);
  delay(tempo); 
  digitalWrite(13, LOW);
  delay(tempo);
}

void traco()
{
  digitalWrite(13, HIGH);
  delay(3*tempo); 
  digitalWrite(13, LOW);
  delay(tempo); 
}

void entrepalavras()
{
  delay(7*tempo);
}

void escreveletra(char letra)
{
  switch(letra)
  {
   case 'A':
      ponto();
      traco();
      break;
    case 'B':
      traco();
      ponto();
      ponto();
      ponto();
      break;
    case 'C':
      traco();
      ponto();
      traco();
      ponto();
      break;
    case 'D':
      traco();
      ponto();
      ponto();
      break;
    case 'E':
      ponto();
      break;
    case 'F':
      ponto();
      ponto();
      traco();
      ponto();
      break;
    case 'G':
      traco();
      traco();
      ponto();
      break;
    case 'H':
      ponto();
      ponto();
      ponto();
      ponto();
      break;
    case 'I':
      ponto();
      ponto();
      break;
    case 'J':
      ponto();
      traco();
      traco();
      traco();
      break;
    case 'K':
      traco();
      ponto();
      traco();
      break;
    case 'L':
      ponto();
      traco();
      ponto();
      ponto();
      break;
    case 'M':
      traco();
      traco();
      break;
    case 'N':
      traco();
      ponto();
      break;
    case 'O':
      traco();
      traco();
      traco();
      break;
    case 'P':
      ponto();
      traco();
      traco();
      ponto();
      break;
    case 'Q':
      traco();
      traco();
      ponto();
      traco();
      break;
    case 'R':
      ponto();
      traco();
      ponto();
      break;
    case 'S':
      ponto();
      ponto();
      ponto();
      break;
    case 'T':
      traco();
      break;
    case 'U':
      ponto();
      ponto();
      traco();
      break;
    case 'V':
      ponto();
      ponto();
      ponto();
      traco();
      break;
    case 'W':
      ponto();
      traco();
      traco();
      break;
    default:
      break;
  }
}
