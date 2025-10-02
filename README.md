<!--
============================================================
Proyecto: Mono Brincador Interactivo con Arduino
Universidad: Politécnica de Santa Rosa (UPSRJ)
Carrera: Ingeniería en Robótica Computacional
Asignatura: Introducción a la Programación de Microcontroladores
Autor: Jesús López
Fecha: Octubre 2025
Descripción: Este proyecto muestra cómo integrar electrónica básica, animación gráfica y programación modular
             para crear una experiencia interactiva con Arduino y pantalla OLED.
============================================================
-->

![alt text](docs/img/upsrj.png)

# **🚶 Proyecto: Monito Saltarín Interactivo**

---

- [**🚶 Proyecto: Monito Saltarín Interactivo**](#-proyecto-monito-saltarín-interactivo)
  - [**🎮 Arduino + Pantalla OLED + Botón físico**](#-arduino--pantalla-oled--botón-físico)
  - [**📌 Objetivo**](#-objetivo)
  - [**🧠 Conceptos clave**](#-conceptos-clave)
  - [**🖼️ Imágenes del monito saltando**](#️-imágenes-del-monito-saltando)
  - [**🧩 Lógica del salto**](#-lógica-del-salto)
  - [**📦 Archivos incluidos**](#-archivos-incluidos)
- [**Contacto**](#contacto)


---

## **🎮 Arduino + Pantalla OLED + Botón físico**
Versión educativa para atracción vocacional y aprendizaje de lógica digital

## **📌 Objetivo**
Este proyecto permite que un personaje animado (monito) salte en pantalla cuando se presiona un botón físico. Está diseñado para enseñar lógica digital, condiciones booleanas y programación modular en Arduino.

## **🧠 Conceptos clave**
- Lectura de entradas digitales (`digitalRead`)
- Evaluación de condiciones booleanas (`if`, `&&`, `!`)
- Modelado de lógica como funciones matemáticas
- Separación de responsabilidades en funciones
- Animación básica en pantalla OLED

## **🖼️ Imágenes del monito saltando**
Un movimiento bastante simple requiere de entendimiento de lógica. Piensa en una solución para que el monito ejecute un salto.

![alt text](docs/img/monito.png)
![alt text](docs/img/monito_salto.png)

## **🧩 Lógica del salto**
Tu trabajo será definir la lógica para que el monito pueda brincar cada que se presiona el botón.

```cpp
  bool se_presiono_el_boton = false;
  bool no_esta_saltando = false;
  bool el_monito_debe_brincar = false;

  // Detecta si el monito debe brincar
  if ( el_monito_debe_brincar ) {
    isJumping = true;
    jumpAnimation(); // Ejecuta animación de salto
    isJumping = false;
  }
```

## **📦 Archivos incluidos**

- **`MonitoBrincador.ino` – código principal. ¡Tu misión está aqui!**
- `animacion.ino` – lógica modular del salto
- `README.md` – este documento

---

# **Contacto**

¿Dudas? Consulta los archivos de ayuda o pregunta a tu instructor.

**Autor:** Jesús Salvador López Ortega  
[LinkedIn](https://www.linkedin.com/in/jesus-salvador-lopez-ortega/) | [GitHub](https://github.com/chucholoport) | [Correo Institucional](mailto:jlopez@upsrj.edu.mx)

Actualizado: octubre 2025
