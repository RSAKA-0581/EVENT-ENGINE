Based on your two C files, this project is a Sensor Data Monitoring and Validation System. The program reads sensor data from a CSV file, validates it, sorts the events, and generates summary, error, and alert reports.

Project Description

The system maintains a database of five sensors:

SN001 – Temperature
SN002 – Pressure
SN003 – Vibration
SN004 – Humidity
SN005 – Voltage

Each sensor has an active/inactive status and warning/critical threshold values. These sensor definitions are initialized in sensors.c.

The main.c program is designed to read sensor events from a CSV file, parse and validate each record, sort events according to their timestamp, and generate different reports.

Main Functions

1. Sensor Initialization
init_sensors() creates the sensor database and assigns IDs, sensor types, active status, and threshold values.

2. Sensor Searching
get_sensor() is intended to search for a sensor using its sensor ID and return its address if found.

3. Sensor Status Checking
is_sensor_active() checks whether a particular sensor exists and is currently active.

4. Sensor Type Identification
parse_sensor_type() converts text such as TEMP, PRES, VIB, etc. into the corresponding sensor type.

5. Event Sorting
sort_events() is intended to use bubble sort to arrange sensor events according to their timestamps.

6. Summary Report
print_summary() should display the total number of events, valid events, invalid events, and optionally the average sensor reading.

7. Error Report
print_error_report() should identify invalid events and display their event IDs and associated error messages.

8. Alert System
print_alerts() checks sensor readings against warning and critical thresholds and displays appropriate alerts.
