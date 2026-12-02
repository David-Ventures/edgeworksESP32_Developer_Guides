#include "freertos/FreeRTOS.h“
#include <stdio.h>

static void hello_task(void *);

void app_main(void)
{

// Start Hello loop
    printf(“Hello Loop started!\n");

   xTaskCreate(
	hello_task,
	“hello_task",
	2048,
	NULL,
	5,
	NULL
  );
}

static void hello_task(void *arg)
{
// Print "Hello, World!" followed by a new line
   printf("Hello, World!\n");

// Wait 1 second (1000 milliseconds)
   vTaskDelay(pdMS_TO_TICKS(1000));
}
