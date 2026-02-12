#include <iostream>
#include <iomanip>
using namespace std;

int main () {
    double a, b, c, d, determinan;

    cout << "=== Program Inversi Matriks 2x2 ===\n\n";
    cout << "Masukkan elemen matriks 2x2:\n";
    cout << "Baris 1, Kolom 1: "; cin >> a;
    cout << "Baris 1, Kolom 2: "; cin >> b;
    cout << "Baris 2, Kolom 1: "; cin >> c;
    cout << "Baris 2, Kolom 2: "; cin >> d;

    determinan = (a * d) - (b * c);

    cout << fixed << setprecision(2);
    cout << "\nDeterminan: " << determinan << "\n\n";

    if (determinan == 0) {
        cout << "Matriks tidak memiliki invers karena determinan adalah 0.\n";
    } else {
        cout << "Invers Matriks 2x2 adalah:\n";
        cout << "| " << (d / determinan) << "  " << (-b / determinan) << " |\n";
        cout << "| " << (-c / determinan) << "  " << (a / determinan) << " |\n";
    }

    return 0;
}