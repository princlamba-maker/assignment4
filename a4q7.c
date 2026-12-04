#include <stdio.h>

int main() {
    char str[100];
    char temp;
    int length = 0;

    // 1. Read a word from the user
    printf("Enter a word (in lowercase): ");
    scanf("%s", str);

    // 2. Find the length of the string
    while (str[length] != '\0') {
        length++;
    }

    // 3. Compare every pair of characters and swap if they are out of order
    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            // If the left letter comes after the right letter in the alphabet, swap them
            if (str[i] > str[j]) {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    // 4. Print the sorted string
    printf("Characters in dictionary order: %s\n", str);

    return 0;
}
