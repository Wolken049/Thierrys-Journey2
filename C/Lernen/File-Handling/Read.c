#include <stdio.h>

int main() {
    FILE *fptr;

    fptr = fopen("CFile.txt", "r");

    char myString[100];

    fgets(myString, 100, fptr);

    printf("%s", myString);

    return 0;
}
