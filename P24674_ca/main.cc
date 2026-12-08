#include <iostream>
#include <vector>

using namespace std;

void func(const vector<string> &v, int n, int idx, vector<string> &sol,vector<bool> &usat){

    if(idx == n){

        cout<<'(';
        for(int i = 0; i<n; i++){

            if(i == 0){
                cout<<sol[i];

            }

            else{

                cout<<','<<sol[i];
            }
        }

        cout<<')';

        cout<<endl;

    }

    else{

        for(int i = 0; i<n; i++){

            if(!usat[i]){

                sol[idx] = v[i];
                usat[i] = true;
                func(v, n, idx + 1, sol, usat);
                usat[i] = false;
            }
        }
    }
}

void func(const vector<string> &v, int n){

    vector<bool> usat(n, false);

    int idx = 0;
    vector<string> sol(n);
    func(v,n,idx,sol,usat);
}

int main(){

    int n;
    cin>>n;
    vector<string> v(n);

    for(int i = 0; i<n; i++){

        cin>>v[i];
    }

    func(v,n);

}