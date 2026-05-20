#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define LARGURA 128
#define ALTURA 64

Adafruit_SSD1306 display(LARGURA, ALTURA, &Wire, -1);

const int PINO_SENSOR = A0;
const int PINO_RELE = 7;

// Ajuste esse valor depois
const int LIMITE_SECO = 600;

// Relé geralmente liga com LOW
const int RELE_LIGADO = LOW;
const int RELE_DESLIGADO = HIGH;

void setup() {
  Serial.begin(9600);

  pinMode(PINO_RELE, OUTPUT);
  digitalWrite(PINO_RELE, RELE_DESLIGADO);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("Erro no display OLED");
    while (true);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);

  display.setCursor(0, 10);
  display.println("Irrigacao");
  display.setCursor(0, 30);
  display.println("Iniciando...");
  display.display();

  delay(2000);
}

void loop() {
  int valorSensor = analogRead(PINO_SENSOR);

  Serial.print("Umidade: ");
  Serial.println(valorSensor);

  display.clearDisplay();

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("Sistema Irrigacao");

  display.setCursor(0, 18);
  display.print("Sensor: ");
  display.println(valorSensor);

  if (valorSensor > LIMITE_SECO) {
    digitalWrite(PINO_RELE, RELE_LIGADO);

    display.setCursor(0, 35);
    display.println("Solo seco");

    display.setCursor(0, 50);
    display.println("Bomba: LIGADA");
  } else {
    digitalWrite(PINO_RELE, RELE_DESLIGADO);

    display.setCursor(0, 35);
    display.println("Solo molhado");

    display.setCursor(0, 50);
    display.println("Bomba: DESLIGADA");
  }

  display.display();

  delay(500);
}