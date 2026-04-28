#include <iostream>
using namespace std;

int main() {
    int jumlah = 0;

    for (int i = 1; i < 20; i += 2) {
        cout << i;
        if (i < 19) cout << " + ";
        jumlah += i;
    }

    cout << " = " << jumlah << endl;
    return 0;
}