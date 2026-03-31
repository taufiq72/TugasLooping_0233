#include <iostream>
using namespace std;

// Deklarasi variable global
int angka;
int pilihan;

// prosedur input
void inputAngka() {
    cout << "Masukkan angka yang ingin dicek: ";
    cin >> angka;
}

void tampilkanMenu() {
    cout << "\n=== PROGRAM PENGECEKAN BILANGAN ===" << endl;
    cout << "1. Cek Bilangan Prima" << endl;
    cout << "2. Cek Bilangan Fibonacci" << endl;
    cout << "0. Keluar" << endl;
    cout << "-----------------------------------" << endl;
    cout << "Masukkan pilihan (0-2): ";
    cin >> pilihan;
}

// fungsi logika
bool cekPrima(int n) {
    if (n <= 1) {
        return false;
    }
    int i = 2;
    while (i * i <= n) {
        if (n % i == 0) {
            return false;
        }
        i++;
    }
    return true;
}

bool cekFibonacci(int n) {
    if (n < 0) {
        return false;
    }
    int a = 0;
    int b = 1;
    while (a < n) {
        int temp = a + b;
        a = b;
        b = temp;
    }
    return (a == n);
}

// prosedur output
void tampilkanHasilPrima() {
    cout << "\n=== HASIL PENGECEKAN ===" << endl;
    if (cekPrima(angka)) {
        cout << "Status: " << angka << " ADALAH Bilangan Prima" << endl;
    } else {
        cout << "Status: " << angka << " BUKAN Bilangan Prima" << endl;
    }
}

void tampilkanHasilFibonacci() {
    cout << "\n=== HASIL PENGECEKAN ===" << endl;
    if (cekFibonacci(angka)) {
        cout << "Status: " << angka << " MASUK Deret Fibonacci" << endl;
    } else {
        cout << "Status: " << angka << " TIDAK MASUK Deret Fibonacci" << endl;
    }
}

int main() {
    bool lanjut = true;
    while (lanjut) {
        tampilkanMenu();
        switch (pilihan) {
            case 1:
                inputAngka();
                tampilkanHasilPrima();
                break;
            case 2:
                inputAngka();
                tampilkanHasilFibonacci();
                break;
            case 0:
                cout << "\nProgram selesai. Sampai jumpa!" << endl;
                lanjut = false;
                break;
            default:
                cout << "\nError: Kode Tidak Valid!" << endl;
                break;
        }
    }
    return 0;
}