#include <stdio.h>

int main() {
    FILE *fptr;

    fptr = fopen("CFile.txt", "w");

    fprintf(fptr, "Some text");

    fclose(fptr);

    return 0;
}
