#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool marry(const vector<int> &v, int a){

    int i = 0;
    int j = v.size() - 1;

    while(i < j){

        if((v[i] + v[j]) < a){

            i++;
        }

        else if((v[i] + v[j]) > a){

            j--;
        }

        else return true;
    }

    return false;
}

int main(){

    int a, n;

    while(cin>>a>>n && a != 0 && n != 0){

        vector<int> v(n);

        for(int i = 0; i<n; i++){

            cin>>v[i];
        }

        if(!v.empty()){

            sort(v.begin(), v.end());

            if(marry(v,a)) cout<<"married"<<endl;

            else cout<<"single"<<endl;
        }


    }
}