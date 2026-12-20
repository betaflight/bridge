// cpu_temperature.h
#pragma once
#include <stdbool.h>
#include "esp_err.h"

esp_err_t cpu_temperature_start(void);
bool cpu_temperature_get(float *celsius);
