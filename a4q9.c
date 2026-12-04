 #include <stdio.h>

int main() {
    char str[100];  // Fixed: Added [100] so it can store a whole string
    char oldChar, newChar;

    // 1. Read a line of text from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // 2. Ask which character to replace and what to replace it with
    printf("Enter the character to replace: ");
    scanf(" %c", &oldChar);

    printf("Enter the new character: ");
    scanf(" %c", &newChar);

    // 3. Loop through the string and swap matching characters
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
    }

    // 4. Print the updated string
    printf("Updated string: %s", str);

    return 0;
}
