#include <iostream>
using namespace std;

// Fungsi
int tambah(int a, int b) {
    return a + b;
}

// Struct
struct Siswa {
    string nama;
    int umur;
};

// Class (OOP)
class Mobil {
public:
    string merek;
    void info() {
        cout << "Mobil: " << merek << endl;
    }
};

int main() {

    // Variabel & Output
    int x = 5;
    cout << "Nilai x = " << x << endl;

    // Input
    int a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;

    // Fungsi
    cout << "Hasil tambah: " << tambah(a, b) << endl;

    // Percabangan
    if (a > b) cout << "A lebih besar\n";
    else cout << "B lebih besar atau sama\n";

    // Perulangan
    for (int i = 1; i <= 3; i++)
        cout << "Loop ke-" << i << endl;

    // Struct
    Siswa s = {"Budi", 16};
    cout << s.nama << " umur " << s.umur << endl;

    // Class
    Mobil m;
    m.merek = "Toyota";
    m.info();

    return 0;
}