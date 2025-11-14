#include <iostream>
using namespace std;

int main() {
    int nilai;
    cout << "Masukkan nilai: ";
    cin >> nilai;

    if (nilai >= 60) {
        cout << "Lulus." << endl;
        if (nilai >= 85) {
            cout << "Predikat: A" << endl;
        } else if (nilai >= 75) {
            cout << "Predikat: B" << endl;
        } else {
            cout << "Predikat: C" << endl;
        }
    } else {
        cout << "Tidak Lulus." << endl;

        if (nilai <= 40) {
            cout << "Harus mengulang mata kuliah." << endl;
        } else {
            cout << "Masih bisa remedial." << endl;
        }
    }

    return 0;
}
