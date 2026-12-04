#include <stdio.h>
#include <string.h>

int main() {
    char str1[100] = "Hello";
    char str2[100] = "World";
    char str3[100];
    int length, result;

    length = strlen(str1);
    printf("Length of '%s': %d\n", str1, length);

    strcpy(str3, str1);
    printf("Copied string (str3): %s\n", str3);

    strcat(str1, " ");    
    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    result = strcmp(str3, str2);
    if (result == 0) {
        printf("'%s' and '%s' are equal.\n", str3, str2);
    } else {
        printf("'%s' and '%s' are not equal.\n", str3, str2);
    }

    strrev(str2);
    printf("Reversed string (str2): %s\n", str2);

    return 0;
}
