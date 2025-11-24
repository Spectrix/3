#include <iostream>
using namespace std;

int main() {
    int bil[2][5] = {{2, 3, 5, 6, 8}, {9,11, 12, 14, 15}};

    for (auto &baris : bil) {
        for (auto &kolom : baris) {
            cout << kolom << "";
        }
        cout << endl;
    }
}