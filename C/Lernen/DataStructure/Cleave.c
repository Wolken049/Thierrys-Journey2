#include <stdio.h>

void cleave(int Arr[], int index, int Count) {
    int i;

    if (index < 0 || index >= Count) {
        return;
    }

    for (i = index; i < Count - 1; i++) {
        Arr[i] = Arr[i + 1];
    }

    Arr[Count - 1] = 0;
    Count -= 1;
}

int main() {
    int i;
    int Arr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int Count;

    cleave(Arr, 5, Count);

    for (i = 0; i < Count; i++) {
        printf("%d", Arr[i]);
    }
    printf("\n");

    return 0;
}
