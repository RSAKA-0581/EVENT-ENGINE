#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "defs.h"

// ========== GLOBAL VARIABLES (DEFINITIONS) ==========
// TODO: Define the global arrays here
Event events[MAX_EVENTS];
int event_count = 0;
Sensor sensors[MAX_SENSORS];
int sensor_count = 0;


// ========== SORTING FUNCTION ==========
// TODO: Implement bubble sort to sort events by timestamp
// Hint: Compare event timestamps, swap if needed
// Use nested loops for bubble sort

void sort_events(void) {
    // TODO: Add bubble sort implementation
    // Outer loop: passes through array
    // Inner loop: compare adjacent elements and swap
}


// ========== REPORTING FUNCTIONS ==========
// TODO: Implement print_summary() to show statistics
// - Total events loaded
// - Valid events count
// - Invalid events count
// - Average reading value (optional)

void print_summary(void) {
    printf("\n========== SUMMARY REPORT ==========\n");
    // TODO: Calculate and print statistics
}


// TODO: Implement print_error_report() to show failed validations
// - Print all events where valid == false
// - Show event_id and error_msg for each

void print_error_report(void) {
    printf("\n========== ERROR REPORT ==========\n");
    // TODO: Print invalid events and their error messages
}


// TODO: Implement print_alerts() to show threshold violations
// - Check each event's reading against sensor thresholds
// - Print WARNING for values above warning_threshold
// - Print CRITICAL for values above critical_threshold

void print_alerts(void) {
    printf("\n========== ALERTS ==========\n");
    // TODO: Check thresholds and print alerts
}


// ========== MAIN FUNCTION ==========
// TODO: Implement main() with these steps:
// 1. Check command line arguments (should have filename)
// 2. Open and read CSV file
// 3. Parse and validate each line
// 4. Sort events by timestamp
// 5. Print all reports (summary, errors, alerts)
// 6. Close file and return

int main(int argc, char* argv[]) {
    
    printf("Hello world\n");

    FILE *fp = fopen("test_data.csv","r");

    char header[MAX_LINE_LEN];
    char line[MAX_LINE_LEN];

    fgets(header, sizeof(header),fp);
    printf("\nHEADER : %s\n",header);

    while(fgets(line,sizeof(line),fp)!=NULL)
    {
        fgets(line,sizeof(line),fp);
        

        Event event;
        parse_and_validate_line(line,&event);
    
        CSVFields Fields;
        parse_csv_line(line,&Fields);

    }



    return 0;
}
