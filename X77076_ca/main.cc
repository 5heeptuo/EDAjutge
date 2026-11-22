#include <iostream>
#include <vector>
using namespace std;

int cerca(double x, const vector<double>& v, int inici){

    int esq = 0;
    int dre = (v.size() - 1 - inici)/2;

    int res = -1;

    while(esq<=dre){

        int mig = (dre+esq)/2;
        int pos = inici + 2*mig;

        if(v[pos] == x){

            dre = mig -1;
            res = pos;
        }

        if(v[pos]<x){

            esq = mig + 1;
        }

        else dre = mig - 1;
    }

    return res;
}


int first_occurrence(double x, const vector<double>& v){

    int res, res1;
    
    res = cerca(x, v, 0);
    res1 = cerca(x, v, 1);

    if(res == -1) return res1;
    if(res1 == -1) return res;

    if(res1 < res) return res1;

    else return res;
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



