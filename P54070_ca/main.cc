#include <iostream>
#include <vector>
using namespace std;


int mes_a_la_dreta(double x, const vector<double>& v){

    int esq = 0;
    int dre = v.size() - 1;
    
    int res = -1;

    while(esq <= dre){

        int mig = (esq+dre)/2;

        if(v[mig] > x){

            dre = mig - 1;
            
        }

        else {
            
            esq = mig + 1;
            res = mig;
        }
    }

    return res + 1;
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
            cout << mes_a_la_dreta(x, V) << endl;
        }
    }
}
