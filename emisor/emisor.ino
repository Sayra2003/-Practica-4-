//ARDUINO AZUL- EMISOR COM4//

int boton = 8;
int estadoBoton = 0;

int llaveEmisor;

void setup() {
  Serial.begin(9600);
  pinMode(boton, INPUT);

  randomSeed(analogRead(0));
  llaveEmisor = random(100,999);   // llave aleatoria del emisor

  Serial.print("Llave Emisor: ");
  Serial.println(llaveEmisor);
}

void loop() {

  estadoBoton = digitalRead(boton);

  Serial.print(llaveEmisor);
  Serial.print(",");

  if (estadoBoton == HIGH) {
    Serial.println("1");
  } 
  else {
    Serial.println("0");
  }

  delay(800);
}