#include <stdio.h>

int main() {
    char str[100];
    int length = 0;
    int isPalindrome = 1; // 1 means true, 0 means false

    // 1. Read a word from the user
    printf("Enter a word: ");
    scanf("%s", str);

    // 2. Find the length of the string
    while (str[length] != '\0') {
        length++;
    }

    // 3. Compare characters from both ends moving toward the center
    int start = 0;
    int end = length - 1;

    while (start < end) {
        if (str[start] != str[end]) {
            isPalindrome = 0; // Mismatch found, not a palindrome
            break;            // Stop checking
        }
        start++;
        end--;
    }

    // 4. Print the result
    if (isPalindrome == 1) {
        printf("'%s' is a palindrome.\n", str);
    } else {
        printf("'%s' is not a palindrome.\n", str);
    }

    return 0;
}
