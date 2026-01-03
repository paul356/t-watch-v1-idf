#ifndef DISPLAY_H
#define DISPLAY_H

#include "esp_err.h"

/**
 * @brief Initialize the ST7789V display
 * 
 * @return esp_err_t ESP_OK on success
 */
esp_err_t display_init(void);

/**
 * @brief Display text on the screen
 * 
 * @param text Text to display
 * @return esp_err_t ESP_OK on success
 */
esp_err_t display_show_text(const char *text);

/**
 * @brief Clear the display
 * 
 * @return esp_err_t ESP_OK on success
 */
esp_err_t display_clear(void);

#endif // DISPLAY_H
