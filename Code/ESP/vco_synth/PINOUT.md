PINOUT VCO-SYNTH (ESP32-S3 N16R8)
Alle pinnen staan ook in main/pinnen.h
 
 
VOEDING
 
5V0      via schakelaar SW2 naar +5V
3V3      +3.3V voor de rest van het circuit
GND      GND
 
 
DAC'S (2x DAC80501)
 
GPIO48   SCLK, naar DAC 1 en DAC 2              (net SCLK_DAC)
GPIO47   SDIN DAC 1                             (net SDIN_1)
GPIO4    SDIN DAC 2                             (net SDIN_2)
GPIO21   SYNC, naar DAC 1 en DAC 2              (net SYNC)
3V3      VDD van beide DAC's
GND      GND en SPI2C van beide DAC's
 
 
GATE
 
GPIO1    gate naar de envelope generator, hoog zolang er een toets is ingedrukt   (net Input)
GPIO2    omgekeerde gate, laag zolang er een toets is ingedrukt                   (net Ninput)
 
 
SCHERM (ST7735)
 
GPIO42   SCK
GPIO41   SDA
GPIO40   CS
GPIO39   A0
GPIO38   RESET
3V3      VCC en LED
GND      GND
 
 
TOETSEN
Actief hoog: schakelaar naar 3V3, 10k pull-down naar GND
 
GPIO12   toets 0   C
GPIO14   toets 1   C#
GPIO11   toets 2   D
GPIO13   toets 3   D#
GPIO10   toets 4   E
GPIO9    toets 5   F
GPIO18   toets 6   F#
GPIO46   toets 7   G    niet indrukken tijdens het opstarten
GPIO17   toets 8   G#
GPIO3    toets 9   A    niet indrukken tijdens het opstarten
GPIO16   toets 10  A#
GPIO8    toets 11  B
 
 
KNOPPEN
Actief hoog: schakelaar naar 3V3, 10k pull-down naar GND
 
GPIO6    octaaf
GPIO5    golfvorm VCO 1
GPIO7    golfvorm VCO 2
 
 
POTMETER
 
GPIO15   loper, uiteinde 1 naar GND, uiteinde 3 via R35 (900 ohm) naar 3V3
         verdeelt het volume tussen VCO 1 en VCO 2
 
 
NIET GEBRUIKT
 
GPIO0, GPIO19, GPIO20, GPIO35, GPIO36, GPIO37, GPIO43, GPIO44, GPIO45
