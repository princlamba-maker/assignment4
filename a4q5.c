#include <stdio.h>

int main() {
    char str[100];
    int low = 0, up = 0, dig = 0, spec = 0;

    printf("Enter a line of text: ");
    
    for (int i = 0; i < 99; i++) {
        scanf("%c", &str[i]);
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
    }

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') low++;
        else if (str[i] >= 'A' && str[i] <= 'Z') up++;
        else if (str[i] >= '0' && str[i] <= '9') dig++;
        else spec++;
    }

    printf("Lowercase: %d\nUppercase: %d\nDigits: %d\nSpecial symbols: %d\n", low, up, dig, spec);
    return 0;
}
