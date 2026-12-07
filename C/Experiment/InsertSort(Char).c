#include <stdio.h>

void Insert_sort(char Arr[], int Size) {
    int Count;
    int Insert;
    char Key;

    for (Count = 0; Count < Size; Count++) {
        Key = Arr[Count];
        Insert = Count - 1;
        while (Insert >= 0 && Arr[Insert] > Key) {
            Arr[Insert + 1] = Arr[Insert];
            Insert -= 1;
        }
        Arr[Insert + 1] = Key;
    }
}

int main() {
    char Arr[] = {'B', 'D', 'E', 'A', 'F', 'C'};
    const int Size = sizeof(Arr) / sizeof(Arr[0]);
    int i;

    Insert_sort(Arr, Size);

    for (i = 0; i < Size; i++) {
        if (i != Size - 1) {
            printf("%c, ", Arr[i]);
        } else {
            printf("%c\n", Arr[i]);
        }
    }

    return 0;
}
