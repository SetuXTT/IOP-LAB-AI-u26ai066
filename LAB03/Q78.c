/*Q.78 PROGRAM TO FIND LENGTH, COPY, CONCATINATE, COMPARE, REVERSE OF STRING 
       USING PRE-DEFINED FUNCTION*/

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], str3[100];
    int length, result;

    // Input strings from the user
    printf("Enter first string: ");
    gets(str1); // Note: Use fgets(str1, sizeof(str1), stdin) in modern compilers
    
    printf("Enter second string: ");
    gets(str2);

    // 1. Find Length of String using strlen()
    length = strlen(str1);
    printf("\n1. Length of first string = %d", length);

    // 2. Copy String using strcpy()
    strcpy(str3, str1);
    printf("\n2. Copied string (str3) = %s", str3);

    // 3. Compare Strings using strcmp()
    result = strcmp(str1, str2);
    if (result == 0) {
        printf("\n3. Comparison: Both strings are equal.");
    } else {
        printf("\n3. Comparison: Strings are not equal.");
    }

    // 4. Reverse String using strrev()
    // Note: strrev() works in Turbo C / Windows (MinGW), not standard GCC on Linux
    strrev(str3); 
    printf("\n4. Reversed first string = %s", str3);

    // 5. Concatenate Strings using strcat()
    strcat(str1, str2);
    printf("\n5. Concatenated string = %s\n", str1);

    return 0;
}
