#include <stdio.h>

int main() {
    char str[100];
    int chars = 0, words = 0;

    printf("Enter a string: ");

    for (int i = 0; i < 99; i++) {
        scanf("%c", &str[i]);
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
    }

    for (int i = 0; str[i] != '\0'; i++) {
        chars++;
        if (str[i] != ' ' && (str[i + 1] == ' ' || str[i + 1] == '\0')) {
            words++;
        }
    }

    printf("Total characters: %d\nTotal words: %d\n", chars, words);
    return 0;
}
