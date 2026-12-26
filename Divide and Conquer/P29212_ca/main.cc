#include <iostream>
using namespace std;

int eleva(int n, int k, int m) {
    if (k == 0) return 1 % m;

    long long p = eleva(n, k / 2, m);

    if (k % 2 == 0) {
        return (p * p) % m;
    }
    else {
        return ((p * p) % m * (n % m)) % m;
    }
}

int main() {
    int n, k, m;

    while (cin >> n >> k >> m) {
        cout << eleva(n, k, m) << endl;
    }
}