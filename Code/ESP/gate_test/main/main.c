/*
 * gate_test: test voor de envelope generator
 *
 * GPIO1 (gate, label Input, J3 pin 4) en GPIO2 (omgekeerde gate, label Ninput, J3 pin 5)
 * wisselen om en om met een periode van 12 s:
 *   6 s gate hoog -> attack, decay, sustain
 *   6 s gate laag -> release
 * GPIO2 is steeds het tegenovergestelde van GPIO1.
 */
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"

#define GATE_PIN          1       // hoog = toets ingedrukt
#define GATE_INV_PIN      2       // omgekeerde gate
#define PERIODE_MS        12000   // hele periode
#define HOOG_MS           (PERIODE_MS / 2)

static const char *TAG = "gate_test";

static void gate_zet(int hoog)
{
    gpio_set_level(GATE_PIN,     hoog ? 1 : 0);
    gpio_set_level(GATE_INV_PIN, hoog ? 0 : 1);
}

void app_main(void)
{
    gate_zet(0);                                  // eerst laag, dan pas uitgang maken
    gpio_config_t io = {
        .pin_bit_mask = (1ULL << GATE_PIN) | (1ULL << GATE_INV_PIN),
        .mode         = GPIO_MODE_OUTPUT,
        .pull_up_en   = GPIO_PULLUP_DISABLE,
        .pull_down_en = GPIO_PULLDOWN_DISABLE,
        .intr_type    = GPIO_INTR_DISABLE,
    };
    gpio_config(&io);

    while (1) {
        gate_zet(1);
        ESP_LOGI(TAG, "gate HOOG  (GPIO1=1, GPIO2=0)");
        vTaskDelay(pdMS_TO_TICKS(HOOG_MS));

        gate_zet(0);
        ESP_LOGI(TAG, "gate LAAG  (GPIO1=0, GPIO2=1)");
        vTaskDelay(pdMS_TO_TICKS(PERIODE_MS - HOOG_MS));
    }
}
