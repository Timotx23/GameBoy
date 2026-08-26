#include "System.hpp"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"


extern "C" void app_main()
{
    static System system;

    system.systemSetup();

    while (true)
    {
        system.runSystem();
        //vTaskDelay(pdMS_TO_TICKS(1000));
    }
}