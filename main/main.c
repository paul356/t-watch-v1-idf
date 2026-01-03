#include <stdio.h>
#include "display.h"
#include "esp_log.h"

static const char *TAG = "MAIN";

void app_main(void)
{
    ESP_LOGI(TAG, "Starting application");
    
    // Initialize display
    esp_err_t ret = display_init();
    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "Failed to initialize display");
        return;
    }
    
    // Display "Hello world!" on the screen
    ret = display_show_text("Hello world!");
    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "Failed to display text");
        return;
    }
    
    ESP_LOGI(TAG, "Application running");
}
