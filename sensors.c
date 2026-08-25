#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include "defs.h"

// ========== SENSOR DATABASE ==========
// The sensor database contains hardcoded sensor definitions
// Students will initialize this with init_sensors()

// TODO: Implement init_sensors()
// This function should hardcode 5 sensors in the sensors[] array:
// 1. SN001: TEMP, active, warning=100, critical=150
// 2. SN002: PRES, active, warning=500, critical=600
// 3. SN003: VIB, active, warning=10, critical=20
// 4. SN004: HUM, active, warning=80, critical=95
// 5. SN005: VOLT, active, warning=240, critical=250
// Also set sensor_count = 5

void init_sensors(void) {
    // Sensor 1: Temperature
    strcpy(sensors[0].id, "SN001");
    sensors[0].type = TEMP;
    sensors[0].active = true;
    sensors[0].warning_threshold = 120.0;
    sensors[0].critical_threshold = 135.0;
    
    // Sensor 2: Pressure
    strcpy(sensors[1].id, "SN002");
    sensors[1].type = PRES;
    sensors[1].active = true;
    sensors[1].warning_threshold = 400.0;
    sensors[1].critical_threshold = 450.0;
    
    // Sensor 3: Vibration
    strcpy(sensors[2].id, "SN003");
    sensors[2].type = VIB;
    sensors[2].active = true;
    sensors[2].warning_threshold = 5.0;
    sensors[2].critical_threshold = 8.0;
    
    // Sensor 4: Humidity
    strcpy(sensors[3].id, "SN004");
    sensors[3].type = HUM;
    sensors[3].active = true;
    sensors[3].warning_threshold = 80.0;
    sensors[3].critical_threshold = 95.0;
    
    // Sensor 5: Voltage
    strcpy(sensors[4].id, "SN005");
    sensors[4].type = VOLT;
    sensors[4].active = true;
    sensors[4].warning_threshold = 240.0;
    sensors[4].critical_threshold = 250.0;
    
    sensor_count = 5;
}


// TODO: Implement get_sensor()
// This function should:
// 1. Loop through sensors[] array
// 2. Find sensor with matching sensor_id
// 3. Return pointer to Sensor if found
// 4. Return NULL if not found
// Hint: Use strcmp() to compare strings

Sensor* get_sensor(const char* sensor_id) {
    // TODO: Search for sensor by ID
    // TODO: Return pointer if found, NULL if not found
    
    return NULL; // Change when implemented
}


// TODO: Implement is_sensor_active()
// This function should:
// 1. Find the sensor using get_sensor()
// 2. Return true if sensor found AND sensor->active == true
// 3. Return false if sensor not found or not active

bool is_sensor_active(const char* sensor_id) {
    // TODO: Get sensor and check if active
    return false; // Change when implemented
}


// TODO: Implement parse_sensor_type()
// This function should:
// 1. Take a string like "TEMP", "PRES", "VIB", etc.
// 2. Compare with strcmp() to each type string
// 3. Return matching SensorType enum value
// 4. Return UNKNOWN if no match
// Hint: if (strcmp(type_str, "TEMP") == 0) return TEMP;

SensorType parse_sensor_type(const char* type_str) {
    // TODO: Compare type_str with each sensor type
    // TODO: Return matching enum or UNKNOWN
    return UNKNOWN; // Change when implemented
}
