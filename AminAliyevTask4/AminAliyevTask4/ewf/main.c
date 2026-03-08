#include "my_lib.h"
#include <stdio.h>

int main() {
    //----------------------SUBSTR()--------------------------
    printf("----------Testing for SUBSTR()--------------: \n");
    char *str1 = "Hello, World";
    char *str2 = "World";
    int ret1 = substr(str1, str2);
    printf("Index of the occurence of '%s' in the '%s' %d\n", str2, str1, ret1);

    //----------------------COMPARE_STR()--------------------------
    printf("---------Testing for COMPARE_STR()-------------: \n");
    char* str3 = "apple";
    char* str4 = "banana";
    int ret2 = compare_str(str3, str4);
    printf("Result of matching '%s' with '%s': %d\n", str3, str4, ret2);

    //----------------------SPLIT()--------------------------
    printf("-------------Testing for SPLIT()-------------------: \n");
    char delimiter = ',';
    char str[] = "one,two,three,four";
    int limiter = 5;
    char* arr[limiter];
    int ret3 = split(str, delimiter, arr, limiter);

    printf("Number of strings in array: %d\n", ret3);
    for (int i = 0; i < ret3; i++) {
        printf("%s\n", arr[i]);
    }
    return 0;
}
