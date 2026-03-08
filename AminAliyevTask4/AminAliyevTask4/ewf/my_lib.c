#include <stdio.h>
#include <string.h>

#include "my_lib.h"

int substr(const char* string1, const char* string2){
    int i = 0;
    int goBack = 0; //Value for changing back the pointer's position in string1
    int leng2 = strlen(string2);

    while (string1[i] != '\0') {
        while (string1[i] == string2[goBack]) {
            goBack++;
            i++;
            if (goBack+1 == leng2) { //After increment whether string2 have reached it's end or not
                return i-goBack;
            }
            if (string1[i] == '\0') { // Prevents further errors, and optimizes code a bit
                return -1;
            }
        }
        i -= goBack; //If check does not satisfies index of string1 retuns to its initial position
        goBack = 0; //Resets the value for iterating through string2 as the code goes on
        i++; //Prevents infinite loop

    }
    return -1;
}

int compare_str(const char* string1, const char* string2) {
    int i = 0;

    while (string1[i] != '\0' || string2[i] != '\0') { //Prevents overflow for any of the strings
        if (string1[i] == string2[i]) { //As the indexes equal the loop goes on
            i++;
        } else { //If not function returns
            return (int)(string1[i]-string2[i]);
        }
    }
    
    if (string1[i] != '\0' && string2[i] != '\0') { //Lengths are the same
        return 0;
    }else { //If one string has different length than the other
        return (int)(string1[i]-string2[i]);
    }
}

int split(char* string, char delimiter, char* arr[], int max_part) {
    int count = 0;

    if (string == NULL || max_part <= 0){ //Handles user input errors
        return 0;
    }

    if (*string != '\0'){ //In case of empty input
        arr[count] = string; //It firstly assings the entire string to array, then modifies it
        count++;

    } else {
        return 0; 
    }
    char* ptr = string; //For saving initial pointer value

    while (*ptr != '\0'){
        if (*ptr == delimiter){
            if (count < max_part){ // As max values is not passed the loop goes on
                *ptr = '\0';

                arr[count] = ptr + 1; //Changes the values after '\0' everytime
                count++;

            } else {
                break;
            }
        }
        ptr++;
    }

    return count;
}