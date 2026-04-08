#include <Arduino.h>

// Pines de segmentos (a, b, c, d, e, f, g)
const int SEG[] = {2, 3, 4, 5, 6, 7, 8};

// Tabla de números 0-9
const byte TABLA[] = {
  0b00111111, // 0
  0b00000110, // 1
  0b01011011, // 2
  0b01001111, // 3
  0b01100110, // 4
  0b01101101, // 5
  0b01111101, // 6
  0b00000111, // 7
  0b01111111, // 8
  0b01101111  // 9
};

int numero = 0;

void setup() {
  // Configurar pines como salida
  for (int i = 0; i < 7; i++) {
    pinMode(SEG[i], OUTPUT);
  }
}

void loop() {

  // Obtener configuración del número
  byte seg = TABLA[numero];

  // Encender segmentos según el número
  for (int i = 0; i < 7; i++) {
    digitalWrite(SEG[i], (seg >> i) & 1);
  }

  delay(1000); // Espera 1 segundo

  // Siguiente número
  numero++;
  if (numero > 9) {
    numero = 0;
  }
}