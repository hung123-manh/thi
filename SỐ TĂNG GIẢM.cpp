#include <iostream>
using namespace std;

bool nguyenTo(long long n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }

    return true;
}

void sinh(long long x, int demSo, int n, int huong, int &dem) {
    if (demSo == n) {
        if (nguyenTo(x)) dem++;
        return;
    }

    int cuoi = x % 10;

    for (int i = 0; i <= 9; i++) {
        if ((huong == 1 && i > cuoi) ||
            (huong == -1 && i < cuoi)) {
            sinh(x * 10 + i, demSo + 1, n, huong, dem);
        }
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int dem = 0;

        for (int i = 1; i <= 9; i++) {
            sinh(i, 1, n, 1, dem);
            sinh(i, 1, n, -1, dem);
        }

        cout << dem << endl;
    }

    return 0;
}
