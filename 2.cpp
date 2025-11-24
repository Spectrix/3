#include <iostream>
using namespace std;

int main() {
    int bil[2][5] = {{2, 3, 5, 6, 8}, {9,11, 12, 14, 15}};

    for (int x=0; x<2; x++) {
        for (int y=0; y<5; y++) {
            cout << bil[x][y] << "\n";
        }
    }
}