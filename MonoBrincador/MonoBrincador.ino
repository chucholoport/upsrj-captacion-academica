/*
  Proyecto: Mono Brincador Interactivo con Arduino
  Universidad: Politécnica de Santa Rosa (UPSRJ)
  Carrera: Ingeniería en Robótica Computacional
  Asignatura: Introducción a la Programación de Microcontroladores
  Autor: Jesús López
  Fecha: Octubre 2025
  Descripción: Este proyecto muestra cómo integrar electrónica básica, animación gráfica y programación modular
               para crear una experiencia interactiva con Arduino y pantalla OLED.
*/

// MonoBrincador.ino
// Proyecto educativo: Monito que brinca al presionar un botón
// Autor: Jesús López
// Estructura modular en dos archivos .ino

#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// Configuración de pantalla OLED
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// Pin del botón
const int buttonPin = 2;
bool isJumping = false;

// Prototipos de funciones definidas en animacion.ino
void drawMonkey(int y);
void jumpAnimation();

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); // Usamos resistencia interna
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C); // Dirección I2C por defecto
  display.clearDisplay();
  drawMonkey(32); // Posición inicial del monito
}

void loop() {
// TODO: Define la lógica para detectar que el botón ha sido presionado.

// NOTE: Vamos a modelar esta lógica como una función matemática compuesta,
//       donde cada condición es una función booleana que debe evaluarse como verdadera
//       para que el sistema permita iniciar el salto.

//       Variables disponibles:
//         - int buttonPin → representa el número de pin digital al que está conectado el botón
//         - bool isJumping → indica si el personaje ya está en medio de un salto (true) o no (false)

//       Función disponible:
//         - digitalRead(pin) → devuelve el estado lógico del pin digital especificado:
//             HIGH (1) si hay voltaje
//             LOW  (0) si está conectado a tierra (por ejemplo, cuando se presiona el botón)

//       Supongamos que tenemos dos funciones booleanas:

//       f(x) = a
//         Esta función representa el estado del botón. En electrónica digital,
//         un botón presionado suele conectar el pin a tierra (GND), lo que se traduce
//         en un valor lógico LOW (0). Por tanto, f(x) devuelve true (1) si el botón está presionado.
//       g(y) = b
//         Esta función representa la disponibilidad para iniciar un nuevo salto.
//         Si isJumping es true (1), significa que ya estamos en medio de un salto,
//         y no deberíamos iniciar otro. Por tanto, g(y) devuelve true (1) solo si NO estamos saltando.

//       Entonces, la condición completa para permitir el salto puede expresarse como:

//       h(x, y) = f(x) ∧ g(y)
//         Donde "∧" representa la conjunción lógica (AND).

//       Esta función h(x, y) devuelve 1 (true) solo si ambas condiciones se cumplen:
//         - El botón está presionado
//         - El sistema no está en medio de un salto

//       Tu reto como programador es implementar esta función lógica en código,
//       respetando la semántica de las funciones f(x) y g(y) descritas arriba.

//       Pista: piensa en cómo traducir cada función a una expresión booleana,
//       y cómo combinar ambas usando el operador &&.

  bool se_presiono_el_boton = false;
  bool no_esta_saltando = false;
  bool el_monito_debe_brincar = false;

  // Detecta si el monito debe brincar
  if ( el_monito_debe_brincar ) {
    isJumping = true;
    jumpAnimation(); // Ejecuta animación de salto
    isJumping = false;
  }
}