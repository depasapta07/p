#include <iostream>
using namespace std;

int main() {
    int angka;

    cout << "Masukkan angka: ";
    cin >> angka;

    if (angka > 10) {
        cout << "Benar (angka lebih dari 10)" << endl;
    } else {
        cout << "Salah (angka tidak lebih dari 10)" << endl;
    }

    return 0;
}
