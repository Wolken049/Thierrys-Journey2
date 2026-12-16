#include <string.h>
#include <ctype.h>

char* trim(char *str) {
    //skips leading lines
    while (isspace((unsigned char)*str)) str++;

    if (*str == 0) return str; // All spaces

    char *end = str + strlen(str) - 1;

    while(end > str && isspace((unsigned char)*end)) end--;

    end[1] = '\0';

    return str;
}
