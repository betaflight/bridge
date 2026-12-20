// cpu_temperature.c
#include "cpu_temperature.h"
#include "driver/temperature_sensor.h"

static temperature_sensor_handle_t sensor;

esp_err_t cpu_temperature_start(void)
{
    const temperature_sensor_config_t config =
        TEMPERATURE_SENSOR_CONFIG_DEFAULT(20, 100);
    esp_err_t err = temperature_sensor_install(&config, &sensor);
    return err == ESP_OK ? temperature_sensor_enable(sensor) : err;
}

bool cpu_temperature_get(float *celsius)
{
    return celsius && sensor &&
        temperature_sensor_get_celsius(sensor, celsius) == ESP_OK;
}
