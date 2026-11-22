#include <iostream>
#include <vector>
using namespace std;


int busca_pic(const vector<int>& v){

    int esq = 0;
    int dre = v.size()-1;

    while(esq<dre){

        int mig = (dre+esq)/2;

        if(v[mig]<v[mig+1]){

            esq = mig + 1;
        }

        else{

            dre = mig;
        }
    }

    return esq;
}

bool busca_xd(const vector<int>& v, int x, int esq, int dre){

    while(esq<=dre){

        int mig = (dre+esq)/2;

        if(v[mig] == x){

            return true;
        }

        else if(v[mig]>x){

            esq = mig + 1;
        }

        else if(v[mig]<x){

            dre = mig-1;
        }
    }

    return false;
}

bool busca_xa(const vector<int>& v, int x, int esq, int dre){

    while(esq<=dre){

        int mig = (dre+esq)/2;

        if(v[mig] == x){

            return true;
        }

        else if(v[mig]<x){

            esq = mig + 1;
        }

        else if(v[mig]>x){

            dre = mig-1;
        }
    }

    return false;
}


bool search(int x, const vector<int>& v){

    int j = busca_pic(v);

    return busca_xa(v,x,0,j) || busca_xd(v,x,j+1,v.size()-1);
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
