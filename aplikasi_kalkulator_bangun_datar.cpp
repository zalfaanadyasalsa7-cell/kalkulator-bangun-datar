#include <iostream>
#include <limits>
#include <cstdlib>
#include <string>

using namespace std;

const float PHI = 3.14;

// ================= STRUCT =================
struct Shapes {
    string nama;
    string rumusKeliling;
    string rumusLuas;
};

// ================= FUNGSI INPUT =================
float inputAngka(const string& pesan) {
    float nilai;
    while (true) {
        cout << pesan;
        cin >> nilai;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input harus berupa angka!\n";
        } else {
            return nilai;
        }
    }
}

int inputMenu(int min, int max) {
    int menu;
    while (true) {
        cin >> menu;
        if (cin.fail() || menu < min || menu > max) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Pilihan tidak valid! Masukkan angka "
                 << min << " - " << max << ": ";
        } else {
            return menu;
        }
    }
}

// ================= DEKLARASI FUNGSI BANGUN =================
float segitiga(Shapes bangun);
float persegiPanjang(Shapes bangun);
float persegi(Shapes bangun);
float lingkaran(Shapes bangun);
float trapesium(Shapes bangun);

// ================= MAIN PROGRAM =================
int main() {
    Shapes bangun[5] = {
        {"Segitiga", "a + b + c", "1/2 x a x t"},
        {"Persegi Panjang", "2(p + l)", "p x l"},
        {"Persegi", "4 x s", "s x s"},
        {"Lingkaran", "2 x phi x r", "phi x r²"},
        {"Trapesium", "a + b + c + d", "1/2 (a + b) x t"}
    };

    bool selesai = false;

    while (!selesai) {
        system("cls");
        cout << "==========================\n";
        cout << "=== PROGRAM KALKULATOR ===\n";
        cout << "==========================\n";
        cout << "1. Segitiga\n";
        cout << "2. Persegi Panjang\n";
        cout << "3. Persegi\n";
        cout << "4. Lingkaran\n";
        cout << "5. Trapesium\n";
        cout << "6. Exit\n";
        cout << "Masukkan pilihan (1-6): ";

        int menu = inputMenu(1, 6);
        float hasil = 0;

        switch (menu) {
            case 1: hasil = segitiga(bangun[0]); break;
            case 2: hasil = persegiPanjang(bangun[1]); break;
            case 3: hasil = persegi(bangun[2]); break;
            case 4: hasil = lingkaran(bangun[3]); break;
            case 5: hasil = trapesium(bangun[4]); break;
            case 6: selesai = true; continue;
        }

        cout << "\nHasil perhitungan: " << hasil << endl;
        cout << "Tekan ENTER untuk kembali ke menu...";
        cin.ignore();
        cin.get();
    }

    return 0;
}

// ================= IMPLEMENTASI FUNGSI =================
float segitiga(Shapes bangun) {
    cout << "\nBangun: " << bangun.nama << endl;
    cout << "Rumus Luas: " << bangun.rumusLuas << endl;

    float a = inputAngka("Masukkan alas: ");
    float t = inputAngka("Masukkan tinggi: ");

    return 0.5f * a * t;
}

float persegiPanjang(Shapes bangun) {
    cout << "\nBangun: " << bangun.nama << endl;
    cout << "Rumus Luas: " << bangun.rumusLuas << endl;

    float p = inputAngka("Masukkan panjang: ");
    float l = inputAngka("Masukkan lebar: ");

    return p * l;
}

float persegi(Shapes bangun) {
    cout << "\nBangun: " << bangun.nama << endl;
    cout << "Rumus Luas: " << bangun.rumusLuas << endl;

    float s = inputAngka("Masukkan sisi: ");

    return s * s;
}

float lingkaran(Shapes bangun) {
    cout << "\nBangun: " << bangun.nama << endl;
    cout << "Rumus Luas: " << bangun.rumusLuas << endl;

    float r = inputAngka("Masukkan jari-jari: ");

    return PHI * r * r;
}

float trapesium(Shapes bangun) {
    cout << "\nBangun: " << bangun.nama << endl;
    cout << "Rumus Luas: " << bangun.rumusLuas << endl;

    float a = inputAngka("Masukkan sisi atas: ");
    float b = inputAngka("Masukkan sisi bawah: ");
    float t = inputAngka("Masukkan tinggi: ");

    return 0.5f * (a + b) * t;
}