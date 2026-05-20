# Irrigação Automática com Arduino

Sistema de irrigação automática desenvolvido com Arduino, sensor de umidade do solo, módulo relé, mini bomba d’água e display OLED.

## Sobre o projeto

Este projeto tem como objetivo automatizar a irrigação de uma planta a partir da leitura da umidade do solo.

O sensor de umidade realiza a leitura do solo e envia o valor analógico para o Arduino. Quando o solo está seco, o Arduino aciona o módulo relé, que liga a bomba d’água. Quando o solo está úmido, o Arduino desliga a bomba automaticamente.

O sistema também exibe no display OLED o valor lido pelo sensor, a condição do solo e o estado atual da bomba.

## Componentes utilizados

- Arduino Uno
- Sensor de umidade do solo
- Módulo relé 5V
- Mini bomba d’água
- Display OLED I2C 128x64
- Jumpers
- Mangueira
- Fonte externa para a bomba
- Recipiente com água

## Ligações principais

| Componente | Pino no Arduino |
|----------|------------------|
| Sensor de umidade | A0 |
| Relé | D7 |
| Display OLED SDA | A4 |
| Display OLED SCL | A5 |
| Display OLED VCC | 5V |
| Display OLED GND | GND |

## Funcionamento

O código realiza a leitura do sensor de umidade pelo pino analógico A0.

Quando o valor lido pelo sensor fica acima do limite definido no código, o sistema entende que o solo está seco e liga a bomba d’água através do módulo relé.

Quando o valor fica abaixo do limite, o sistema entende que o solo está úmido e desliga a bomba.

O display OLED mostra as seguintes informações:

- Nome do sistema
- Valor atual do sensor
- Condição do solo
- Estado da bomba

## Bibliotecas necessárias

Para usar o display OLED, é necessário instalar as seguintes bibliotecas na IDE do Arduino:

- Adafruit GFX Library
- Adafruit SSD1306

Na Arduino IDE, acesse:

```text
Sketch > Include Library > Manage Libraries
