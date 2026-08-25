
#ifndef DEFS_H
#define DEFS_H

#include <time.h>
#include <stdbool.h>

// Constants
#define MAX_EVENTS 100000
#define MAX_SENSORS 100
#define MAX_ID_LEN 20
#define MAX_TYPE_LEN 10
#define MAX_LINE_LEN 256
#define MAX_ERROR_MSG 100

// Sensor Type Enum
typedef enum {
    TEMP,    // Temperature
    PRES,    // Pressure
    VIB,     // Vibration
    HUM,     // Humidity
    VOLT,    // Voltage
    UNKNOWN
} SensorType;

// Sensor Metadata Structure
typedef struct {
    char id[MAX_ID_LEN];
    SensorType type;
    bool active;
    double warning_threshold;
    double critical_threshold;
} Sensor;

// Event Structure (one sensor reading)
typedef struct {
    char event_id[MAX_ID_LEN];
    time_t timestamp;
    char sensor_id[MAX_ID_LEN];
    SensorType sensor_type;
    double reading_value;
    bool valid;                    // Is this event valid?
    char error_msg[MAX_ERROR_MSG]; // Why was it rejected?
} Event;

// Global Arrays (defined in main.c)
extern Event events[MAX_EVENTS];
extern int event_count;
extern Sensor sensors[MAX_SENSORS];
extern int sensor_count;

// Function declarations (sensors.c)
void init_sensors(void);
Sensor* get_sensor(const char* sensor_id);
bool is_sensor_active(const char* sensor_id);
SensorType parse_sensor_type(const char* type_str);
const char* type_to_string(SensorType type);

// Parsed fields from CSV
typedef struct {
    char field1[MAX_ID_LEN];
    char field2[MAX_ID_LEN];
    char field3[MAX_ID_LEN];
    char field4[MAX_TYPE_LEN];
    char field5[MAX_ID_LEN];
} CSVFields;

// Function declarations (parser.c)
bool parse_csv_line(char* line, CSVFields* fields);
bool parse_and_validate_line(char* line,Event* event);

// Function declarations (main.c)
int compare_events(const void* a, const void* b);
void sort_events(void);
void print_summary(void);
void print_error_report(void);
void print_alerts(void);

#endif // DEFS_H
