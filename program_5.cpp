#include <iostream>
using namespace std;

int main() {
    int total = 0;

    for (int i = 2; i <= 10; i += 2) {
        int jumlah = 0;

        for (int j = 10; j >= i; j -= 2) {
            cout << j;
            if (j > i) cout << " + ";
            jumlah += j;
        }

        cout << " = " << jumlah << endl;
        total += jumlah;
    }

    cout << "-------- +" << endl;
    cout << total << endl;

    return 0;
}