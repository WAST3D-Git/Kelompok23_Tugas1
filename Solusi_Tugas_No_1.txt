#include <iostream>
#include <iomanip>
using namespace std;

int main () {
    int baris, kolom;

    cout << "=== Program Analisis Matriks ===\n\n";
    cout << "Masukkan jumlah baris: ";
    cin >> baris;
    cout << "Masukkan jumlah kolom: ";  
    cin >> kolom;
    cout << "\n";

    float matriks[baris][kolom];
    float total = 0;

    cout << "Masukkan elemen matriks:\n";
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << "Matriks[" << i << "][" << j << "]: ";
            cin >> matriks[i][j];
        }

    }

    float minVal = matriks[0][0];
    float maxVal = matriks[0][0];

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            if (matriks [i][j] > maxVal) {
                maxVal = matriks[i][j];
            }
            if (matriks [i][j] > minVal) {
                minVal = matriks[i][j];
            }
            total += matriks[i][j];
          }
    }

    float rataRata = total / (baris * kolom);

    cout << fixed << setprecision(2);
    cout << "\n--- Hasil Analisis Matriks ---\n";
    cout << "Nilai maksimum: " << maxVal << "\n";
    cout << "Nilai minimum: " << minVal << "\n";
    cout << "Rata-rata nilai: " << rataRata << "\n";

    return 0;
}