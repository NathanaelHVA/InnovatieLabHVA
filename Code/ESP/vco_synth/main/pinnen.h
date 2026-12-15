/*!
 * \file    pinnen.h
 * \brief   ALLE pinnen van de VCO-synth op één plek (ESP32-S3 N16R8)
 *
 * Volgens het schema Kicad/Gehele PCB (U4) en PINOUT.md.
 *
 * Niet gebruiken:
 *   GPIO19/20  USB          GPIO43/44  terminal (UART0)          GPIO35/36/37  PSRAM
 *   GPIO45     strapping (flashspanning)
 */
#ifndef PINNEN_H
#define PINNEN_H

/* ---------- synth 180 graden gedraaid ----------
 * 1 = de hele synth staat ondersteboven: het scherm draait 180 graden mee en de
 *     toetsvolgorde is omgekeerd (de toets die C was speelt nu B, D wordt A, enz.).
 * 0 = normaal, zoals de noten hieronder bij de toetsen staan.
 */
#define SYNTH_180         1

/* ---------- 2x DAC80501 (SPI via dedicated GPIO, core 1) ---------- */
#define DAC_PIN_SCLK     48      // SCLK van DAC 1 en DAC 2
#define DAC_PIN_SDIN1    47      // SDIN van DAC 1
#define DAC_PIN_SDIN2     4      // SDIN van DAC 2 (was GPIO0, de BOOT-pin)
#define DAC_PIN_SYNC     21      // SYNC van DAC 1 en DAC 2
//                                  VDD -> +5V, GND -> GND, SPI2C -> GND (op het DAC-printje)

/* ---------- gate voor de envelope generator ---------- */
#define GATE_PIN          1      // hoog zolang er een toets is ingedrukt (zie GATE_VAN_TOETSEN in main.c)
#define GATE_INV_PIN      2      // omgekeerde gate: laag zolang er een toets is ingedrukt

/* ---------- TFT ST7735 (128x160) op connector J3 ----------
 * Let op: op de print zijn J3-pin 4, 5 en 6 anders gerouteerd dan de namen in het schema
 * (pin 4 = net CS, 5 = net A0, 6 = net RESET). Het scherm heeft daar A0, RESET en CS,
 * dus hier staat per signaal de GPIO die echt naar die pin van het scherm loopt.
 */
#define TFT_PIN_SCK      42      // J3 pin 2: SCK
#define TFT_PIN_SDA      41      // J3 pin 3: SDA (= MOSI)
#define TFT_PIN_A0       40      // J3 pin 4: A0 (= DC, data/command)   (net heet CS op de print)
#define TFT_PIN_RESET    39      // J3 pin 5: RESET                     (net heet A0 op de print)
#define TFT_PIN_CS       38      // J3 pin 6: CS                        (net heet RESET op de print)
//                                  J3 pin 1: LED via R19 (220 ohm) -> 3V3, pin 7: GND, pin 8: VCC -> 3V3

/* ---------- toetsen (naar 3V3, 10k pull-down op de print + interne pull-down: ingedrukt = 1) ----------
 * De noten hieronder gelden bij SYNTH_180 = 0. Bij SYNTH_180 = 1 is het andersom (GPIO12 = B ... GPIO8 = C),
 * dat regelt toetsen.c.
 */
#define TOETS0_GPIO       12     // C   (Key1)
#define TOETS1_GPIO       14     // C#  (Key2)
#define TOETS2_GPIO       11    // D   (Key3)
#define TOETS3_GPIO       13     // D#  (Key4)
#define TOETS4_GPIO       10    // E   (Key5)
#define TOETS5_GPIO       18    // F   (Key6)
#define TOETS6_GPIO        9    // F#  (Key7)
#define TOETS7_GPIO         46   // G   (Key8)  strapping-pin: niet indrukken tijdens opstarten
#define TOETS8_GPIO          17  // G#  (Key9)
#define TOETS9_GPIO         3   // A   (Key10) strapping-pin: niet indrukken tijdens opstarten
#define TOETS10_GPIO       16  // A#  (Key11)
#define TOETS11_GPIO         8  // B   (Key12)

/* ---------- overige knoppen (ook naar 3V3) ---------- */
#define OCTAAF_GPIO       6      // octaafknop                (Key13, OctaafSelector)
#define GOLF_VCO1_GPIO    5      // golfvorm VCO 1 wisselen   (Key14, SignaalSelector1)
#define GOLF_VCO2_GPIO    7      // golfvorm VCO 2 wisselen   (Key15, SignaalSelector2)

/* ---------- potmeter ---------- */
#define POT_GPIO         15      // loper; uiteinde 1 naar GND, uiteinde 3 via R35 (900 ohm) naar 3V3
                                 // (GPIO15 = ADC2 kanaal 4; ADC2 is hier vrij want er is geen wifi)
                                 // verdeelt het volume: VCO 1 = x %, VCO 2 = 100 - x %

#endif /* PINNEN_H */
