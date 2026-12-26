#include <iostream>
#include <vector>

using namespace std;

int cerca(vector<int> &v, int esq, int dre, int a){

    while(dre>=esq){

        int mig = (dre+esq)/2;

        if (v[mig]-(mig+1) == -a){

            if(mig > 0 && v[mig-1]-(mig) == -a){

                dre = mig-1;
            }

            else return mig+1;
        }

        else if(v[mig]-(mig+1) < -a){

            esq = mig+1;
        }

        else if(v[mig]-(mig+1) > -a){

            dre = mig-1;
        }
    }

    return -1;
}


int main(){

    int n, n1, aux;

    int j = 1;

    while(cin>>n){
        
        vector<int> v(n);

        for(int i = 0; i<n; i++)
            cin>>v[i];

        cin>>n1;
        
        cout<<"Sequence #"<<j<<endl;

        for(int i = 0; i<n1; i++){

            cin>>aux;
            int res = cerca(v,0,v.size()-1,aux);

            if(res == -1) cout<<"no fixed point for "<<aux<<endl;

            else cout<<"fixed point for "<<aux<< ": "<<res<<endl;
        }
        
        cout<<endl;

        j++;
    }
}