#include <iostream>
using namespace std;

void hanoi4(int n, char ini, char fim, char aux1, char aux2) {
    if (n == 0) return;
    if (n == 1) {
        cout << ini << " -> " << fim << endl;
        return;
    }

    int k = n / 2;

    hanoi4(k, ini, aux1, aux2, fim);
    hanoi4(n - k, ini, fim, aux1, aux2);
    hanoi4(k, aux1, fim, ini, aux2);
}

int main() {
    int n;
    cin >> n;
    hanoi4(n, 'A', 'D', 'B', 'C');
    return 0;
}
