//ARDUINO NARANJA - RECEPTOR COM3//
int led = 4;
String mensaje;

int llaveReceptor;

void setup() {
  Serial.begin(9600);
  pinMode(led, OUTPUT);

  randomSeed(analogRead(0));
  llaveReceptor = random(100,999);   // llave aleatoria del receptor

  Serial.print("Llave Receptor: ");
  Serial.println(llaveReceptor);
}

void loop() {

  if (Serial.available()) {

    mensaje = Serial.readStringUntil('\n');

    Serial.print("Dato recibido: ");
    Serial.println(mensaje);

    int coma = mensaje.indexOf(',');
    int dato = mensaje.substring(coma + 1).toInt();

    if (dato == 1) {
      digitalWrite(led, HIGH);
    }

    if (dato == 0) {
      digitalWrite(led, LOW);
    }

  }

}