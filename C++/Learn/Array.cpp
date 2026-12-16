#include <iostream>
using namespace std;

int main() {
    const int Numb[5] = {10, 20, 30, 40, 50};
    int i;
    const int Length = sizeof(Numb) / sizeof(Numb[0]);

    for (i = 0; i < Length; i++) {
        cout << Numb[i] << "\n";
    }
    return 0;
}
