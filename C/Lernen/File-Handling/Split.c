#include <stdio.h>
#include <string.h>

int main() {
    // Must be a mutable array, NOT a read-only string literal!
    char str[] = "apple,banana,cherry";

    // Split by comma
    char *token = strtok(str, ",");

    while (token != NULL) {
        printf("Token: %s\n", token);
        // Pass NULL on subsequent calls to keep splitting the same string
        token = strtok(NULL, ",");
    }

    return 0;
}

//come back to actually learn ts
