#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED_PIN GPIO_NUM_2
#define ON  1
#define OFF 0

static void interactiveLED_task(void *arg);
static bool ledON = false;
static char input[5] = {0};

void app_main(void){
    // Application startup
    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);

    gpio_set_level(LED_PIN, OFF);
    printf("interactiveLED Loop started!\n");
    // Create the interactiveLED task

    xTaskCreate(
        interactiveLED_task,
        "interactiveLED_task",
        2048,
        NULL,
        5,
        NULL
    );
}

static void interactiveLED_task(void *arg)
{
    while (1)
    {
		len = uart_read_bytes(
            UART_NUM_0,
            input,
            sizeof(input) - 1,
            pdMS_TO_TICKS(20)
        );
		
        if (len > 0){
            if( input == 0x31 )
			{
            printf("LED ON!\n");
            gpio_set_level(LED_PIN, ON);
            }
            else if( input == 0x30 ){
            printf("LED OFF!\n");
            gpio_set_level(LED_PIN, OFF);
            }
			else{
			printf("Input 1 for on, 0 for off!\n");	
			}
		}
        // Wait 1 second
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}
