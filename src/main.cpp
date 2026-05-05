#include <Arduino.h>
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

// Configuración: Dirección I2C (0x27), 16 columnas y 2 filas
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  // Inicializar el LCD
  lcd.init();
  
  // Encender la luz de fondo (backlight)
  lcd.backlight();
  
  // Ubicar el cursor en la columna 0, fila 0
  lcd.setCursor(0, 0);
  lcd.print("Hola Facundo!"); 
  
  // Ubicar el cursor en la columna 0, fila 1
  lcd.setCursor(0, 1);
  lcd.print("Come tortafritas");
}

void loop() {
  // En este hola mundo no necesitamos nada en el loop
}