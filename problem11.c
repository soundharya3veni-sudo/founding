
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int freq[256] = {0};
    int i, duplicate = 0;

    // Input
    printf("Enter a string: ");
    scanf("%s", str);

    // Check for duplicates
    for (i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
        if (freq[(unsigned char)str[i]] > 1) {
            duplicate = 1;
            break;
        }
    }

    // Output
    if (duplicate)
        printf("Duplicates found\n");
    else
        printf("No duplicates\n");

    return 0;
}
