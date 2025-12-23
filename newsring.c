#include <stdio.h>

int main () {
    int n;
    printf("Enter a size of string : ");
    scanf("%d", &n);

    // Clear input buffer
    while (getchar() != '\n');

    char str[n];

    printf("Enter a string : ");
    gets(str);  // you want gets, so keeping it

    int i = 0;
    int words = 1;

    // If string starts with spaces, words should not become 1
    while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n') {
        i++;
    }

    if (str[i] == '\0') {
        words = 0;   // empty string
    }

    while (str[i] != '\0') {
        if ((str[i] == ' ' || str[i] == '\n' || str[i] == '\t') &&
            (str[i+1] != ' ' && str[i+1] != '\n' && str[i+1] != '\t' && str[i+1] != '\0')) {
            words++;
        }
        i++;
    }

    printf("total words : %d", words);

    return 0;
}
