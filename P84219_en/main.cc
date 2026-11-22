#include <iostream>
#include <vector>
using namespace std;


int first_occurrence(double x, const vector<double>& v){

    int l = 0;

    int r = v.size()-1;

    int res = -1;

    while(l<=r){

        int mig = (r+l)/2;

        if (v[mig] == x) {
            res = mig;
            r = mig - 1;
        }

        else if (v[mig] > x) {
            r = mig - 1;
        }

        else {
            l = mig + 1;
        }
    }

    return res;

}


int main() {
    int n;
    while (cin >> n) {
        vector<double> V(n);
        for (int i = 0; i < n; ++i) cin >> V[i];
        int t;
        cin >> t;
        while (t--) {
            double x;
            cin >> x;
            cout << first_occurrence(x, V) << endl;
        }
    }
}
