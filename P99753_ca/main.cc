#include <iostream>
#include <vector>
using namespace std;


bool search(int x, const vector<int>& v){

    int l = 0;

    int r = v.size()-1;

    while (l <= r) {

        int mig = (l + r) / 2;

        if (v[mig] == x) {
            return true;
        }

        if (v[mig] >= v[0]) {

            if (x > v[mig] || x < v[0]) {
                l = mig + 1;
            }
            else {
                r = mig - 1;
            }
        }

        else {

            if (x < v[mig] || x >= v[0]) {
                r = mig - 1;
            }
            else {
                l = mig + 1;
            }
        }
    }

    return false;
}



int main() {
    int n;
    while (cin >> n) {
        vector<int> V(n);
        for (int i = 0; i < n; ++i) cin >> V[i];
        int m;
        cin >> m;
        while (m--) {
          int x;
          cin >> x;
          cout << ' ' << search(x, V);
        }
        cout << endl;
    }
}
