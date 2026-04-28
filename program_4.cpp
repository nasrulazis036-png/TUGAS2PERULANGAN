#include <iostream>
using namespace std;

int main() {
    int hasil;

    for (int i = 1; i <= 9; i += 2) {
        hasil = 1;
        for (int j = 1; j <= i; j += 2) {
            cout << j;
            if (j < i) cout << " * ";
            hasil *= j;
        }
        cout << " = " << hasil << endl;
    }

    return 0;
}