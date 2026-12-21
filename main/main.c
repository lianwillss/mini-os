// Ejemplo: sustituye esta carpeta por la tuya. Escribe por USB cada segundo.
#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void app_main(void) {
    while (1) {
        printf("mini-os de ejemplo\n");
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}
