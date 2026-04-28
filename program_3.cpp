#include <iostream>
using namespace std;

int main() {
    int jumlah;

    for (int i = 2; i <= 10; i += 2) {
        jumlah = 0;
        for (int j = 2; j <= i; j += 2) {
            cout << j;
            if (j < i) cout << " + ";
            jumlah += j;
        }
        cout << " = " << jumlah << endl;
    }

    return 0;
}