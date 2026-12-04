#include <stdio.h>

int main() {
    char str[50], v[] = "aeiouAEIOU";
    int count = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for (int i = 0; str[i]; i++)
        for (int j = 0; v[j]; j++)
            if (str[i] == v[j]) count++;

    printf("Vowels: %d", count);
    return 0;
}
