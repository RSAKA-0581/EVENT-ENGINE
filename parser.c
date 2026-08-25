#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "defs.h"

// Helper: Copy string with safe null-termination at exact end
static void safe_strcpy(char* dest, const char* src, int maxlen) {
    if (dest == NULL || src == NULL) return;
    
    int len = 0;
    while (src[len] != '\0' && len < maxlen - 1) {
        dest[len] = src[len];
        len++;
    }
    dest[len] = '\0';  // Null-terminator exactly at string end
}

// Helper: Copy field while trimming leading/trailing whitespace
static void trim_and_copy(char* src, char* dest, int maxlen) {
    if (src == NULL || dest == NULL) return;
    
    // Skip leading spaces/tabs
    while (*src == ' ' || *src == '\t') src++;
    
    // Copy non-whitespace characters
    int len = 0;
    while (*src != '\0' && *src != ' ' && *src != '\t' && len < maxlen - 1) {
        dest[len++] = *src++;
    }
    dest[len] = '\0';  // Null-terminator exactly at string end
}

// ========== CSV PARSING FUNCTIONS ==========
// TODO: Implement parse_csv_line()
// This function should:
// 1. Check for NULL inputs
// 2. Initialize fields structure (memset to 0)
// 3. Make a working copy of the line
// 4. Split by commas and extract 5 fields
// 5. Remove newlines/carriage returns from last field
// 6. Return true if exactly 5 fields found, false otherwise

bool parse_csv_line(char* line, CSVFields* fields) {
    if(line==NULL || fields == NULL)return false;{}
    memset(fields,0,sizeof(fields));

    char work_line[MAX_LINE_LEN];
    strncpy(work_line,line,MAX_LINE_LEN-1);
    work_line[MAX_LINE_LEN-1]='\0';

    char value[20];
    int  j=0;
    int fieldNo=0;
    for(int i=0;i<strlen(work_line);i++){
        if(work_line[i]==','||i==strlen(work_line)-1){

            value[j]='\0';
            printf("%d--%s\n",fieldNo,value);
            j=0;

            if(fieldNo==0){
                strncpy(fields->field1,value,strlen(value));
            }
            else if(fieldNo==1){
                strncpy(fields->field2,value,strlen(value));
            }
            fieldNo++;
        
        }
        else{
            value[j]=work_line[i];
            j++;
        
        }
    }
        printf("FIELD 1 == %s",fields->field1);
    
    // TODO: Initialize fields
    // TODO: Make working copy of line
    // TODO: Split by commas
    // TODO: Extract 5 fields
    // TODO: Validate we have exactly 5 fields
    
    
    return false; // Change to return true when complete
}


// TODO: Implement parse_and_validate_line()
// This is the main validation function that should:
// 1. Initialize Event structure with memset
// 2. Call parse_csv_line() to extract CSV fields
// 3. Parse individual fields:
//    - event_id: copy string
//    - timestamp: convert to time_t with atol()
//    - sensor_id: copy string
//    - sensor_type: convert using parse_sensor_type()
//    - reading_value: convert to double with atof()
// 4. Validate:
//    - timestamp > 0
//    - sensor exists (use get_sensor())
//    - sensor type matches
//    - sensor is active (use is_sensor_active())
//    - event_id is not duplicate
// 5. Mark event as valid or invalid with error message
// 6. Return true if valid, false if invalid

bool parse_and_validate_line(char* line, Event* event) {
    if (line == NULL || event == NULL) return false;
    {
         printf("\nLine : %s\n",line);
    }
    

    // TODO: Step 1: Initialize event
    
    // TODO: Step 2: Skip empty lines
    
    // TODO: Step 3: Parse CSV
    
    // TODO: Step 4: Extract and parse fields
    
    // TODO: Step 5: Validate all checks
    
    // TODO: Step 6: Mark as valid if all checks pass

    CSVFields Fields;
    parse_csv_line(line,&Fields);
    
    return true; // Change to return true when complete
}
