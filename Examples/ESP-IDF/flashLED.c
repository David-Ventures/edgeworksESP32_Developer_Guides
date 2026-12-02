#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED_PIN GPIO_NUM_2
#define ON  1
#define OFF 0

static void hello_task(void *arg);
static bool ledON = false;

void app_main(void){
    // Application startup
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);

    gpio_set_level(LED_PIN, OFF);
    printf("Hello Loop started!\n");
    // Create the Hello task

    xTaskCreate(
        hello_task,
        "hello_task",
        2048,
        NULL,
        5,
        NULL
    );
}

static void hello_task(void *arg)
{
    while (1)
    {
        if (ledON == false){
            ledON = true;
            printf("LED ON!\n");
            gpio_set_level(LED_PIN, ON);
        }
        else {
            ledON = false;
            printf("LED OFF!\n");
            gpio_set_level(LED_PIN, OFF);
         }
        // Wait 1 second
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}
