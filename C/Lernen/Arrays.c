#include <stdio.h>

int main() {
    const int Arr[5] = {10, 20, 30, 40, 50};
    int i;
    const int Length = sizeof(Arr) / sizeof(Arr[0]);

    for (i = 0; i < Length; i++) {
        printf("%i\n", Arr[i]);
    }

    return 0;
}
