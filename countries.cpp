#include <iostream>
#include <string>
#include <limits>

using namespace std;

int main() {
    const int N = 10;
    string countries[N] = {
        "Indonesia",
        "Malaysia",
        "Singapore",
        "Thailand",
        "Philippines",
        "Vietnam",
        "Japan",
        "South Korea",
        "China",
        "India"
    };

    cout << "Daftar default 10 negara:\n";
    for (int i = 0; i < N; ++i) {
        cout << i << ": " << countries[i] << "\n";
    }

    cout << "\n Menampilkan nama negara pada indeks ke 2, 5, 7, dan 9 (0-based):\n";
    int idxs[] = {2, 5, 7, 9};
    for (int k = 0; k < 4; ++k) {
        int idx = idxs[k];
        if (idx >= 0 && idx < N)
            cout << "Index " << idx << ": " << countries[idx] << "\n";
    }

    cout << "\n Apakah Anda ingin memasukkan 10 nama negara baru? (y/n): ";
    char choice;
    cin >> choice;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    if (choice == 'y' || choice == 'Y') {
        cout << "Masukkan 10 nama negara (tekan Enter setelah setiap nama):\n";
        for (int i = 0; i < N; ++i) {
            cout << "Negara ke-" << i << ": ";
            getline(cin, countries[i]);
        }
    }

    cout << "\n Menampilkan semua nama negara:\n";
    for (int i = 0; i < N; ++i) {
        cout << i << ": " << countries[i] << "\n";
    }

    return 0;
}
