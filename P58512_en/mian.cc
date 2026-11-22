#include <iostream>
#include <cmath>

using namespace std;

int main(){

    double m, f, r;

    while(cin>>m>>f>>r){

        int esq = 1;
        int dre = 10000000;

        while(esq < dre){

            int mig = (esq+dre)/2;

            double oak = m + f*mig;

            double banc = m*pow(1 + r/100, mig);

            if(oak < banc) dre = mig;
            
            else esq = mig + 1;
        }

        cout<<esq<<endl;

    }

}