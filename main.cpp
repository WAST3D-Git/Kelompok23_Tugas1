#include <iostream>
using namespace std;

bool cekTriplePythagoras(int a, int b, int c) {
    if ((a * a) + (b * b) == (c * c)) {
        return true;
    }
    return false;
}

int main() {
    int a, b, c;

    cout << "=== Cek Triple Pythagoras ===\n\n";
    cout << "Masukkan nilai a: "; cin >> a;
    cout << "Masukkan nilai b: "; cin >> b;
    cout << "Masukkan nilai c (sisi miring/terpanjang): "; cin >> c;

    cout << "\n--- Hasil Perhitungan ---\n";
    cout << "a^2 = " << a * a << "\n";
    cout << "b^2 = " << b * b << "\n";
    cout << "c^2 = " << c * c << "\n";
    cout << a * a << " + " << b * b << " = " << (a * a) + (b * b) << "\n";

    if (cekTriplePythagoras(a, b, c)) {
        cout << "\nKESIMPULAN: " << a << ", " << b << ", " << c << " ADALAH Triple Pythagoras.\n";
    } else {
        cout << "\nKESIMPULAN: " << a << ", " << b << ", " << c << " BUKAN Triple Pythagoras.\n";
    }

    return 0;
} 
