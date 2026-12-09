#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

// Pines del TB6612FNG
const int PWMA = 5;
const int AIN1 = 19;
const int AIN2 = 18;
const int PWMB = 23;
const int BIN1 = 21;
const int BIN2 = 22;

int velocidad = 200;  // 0 a 255, ajusta a gusto

void moverA(int dir, int vel) {
  if (dir > 0) {
    digitalWrite(AIN1, HIGH);
    digitalWrite(AIN2, LOW);
  } else if (dir < 0) {
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, HIGH);
  } else {
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, LOW);
  }
  analogWrite(PWMA, dir == 0 ? 0 : vel);
}

void moverB(int dir, int vel) {
  if (dir > 0) {
    digitalWrite(BIN1, HIGH);
    digitalWrite(BIN2, LOW);
  } else if (dir < 0) {
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, HIGH);
  } else {
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, LOW);
  }
  analogWrite(PWMB, dir == 0 ? 0 : vel);
}

void adelante()  { moverA(1, velocidad);  moverB(1, velocidad); }
void atras()     { moverA(-1, velocidad); moverB(-1, velocidad); }
void izquierda() { moverA(-1, velocidad); moverB(1, velocidad); }  // giro en el lugar
void derecha()   { moverA(1, velocidad);  moverB(-1, velocidad); }
void detener()   { moverA(0, 0);          moverB(0, 0); }

void setup() {
  Serial.begin(115200);

  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(PWMB, OUTPUT);

  detener();

  SerialBT.begin("CarroRC");  // Nombre que verás en el celular
  Serial.println("Bluetooth listo. Empareja 'CarroRC' y conecta la app.");
}

void loop() {
  if (SerialBT.available()) {
    char c = SerialBT.read();

    if (c != '\n' && c != '\r') {
      Serial.print("Recibido: ");
      Serial.println(c);
    }

    switch (c) {
      case 'F': case 'f': adelante();  break;
      case 'B': case 'b': atras();     break;
      case 'L': case 'l': izquierda(); break;
      case 'R': case 'r': derecha();   break;
      case 'S': case 's': detener();   break;
      default: break;
    }
  }
}