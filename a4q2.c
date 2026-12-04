#include <stdio.h>

int main() {
    char str[50], ch;

    printf("Enter a word: ");
    scanf("%s", str);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            printf("Found!\n");
            return 0; // Ends the program right away
        }
    }

    printf("Not found!\n");
    return 0;
}
