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

// animacion.ino
// Funciones para dibujar y animar al monito
// Modularizado para claridad y reutilización

// Dibuja al monito en la posición vertical 'y'
void drawMonkey(int y) {
  display.clearDisplay();

  // Mensaje educativo en pantalla
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(0, 0);
  display.println("Presiona para saltar");

  // Cabeza del monito
  display.fillCircle(64, y, 5, SSD1306_WHITE);

  // Cuerpo
  display.drawLine(64, y + 5, 64, y + 15, SSD1306_WHITE);

  // Brazos
  display.drawLine(64, y + 7, 60, y + 12, SSD1306_WHITE);
  display.drawLine(64, y + 7, 68, y + 12, SSD1306_WHITE);

  // Piernas
  display.drawLine(64, y + 15, 60, y + 20, SSD1306_WHITE);
  display.drawLine(64, y + 15, 68, y + 20, SSD1306_WHITE);

  display.display();
}

// Ejecuta la animación de salto
void jumpAnimation() {
  // Subida
  for (int i = 0; i < 10; i++) {
    drawMonkey(32 - i); // Mueve hacia arriba
    delay(30);
  }

  // Bajada
  for (int i = 10; i >= 0; i--) {
    drawMonkey(32 - i); // Mueve hacia abajo
    delay(30);
  }
}

