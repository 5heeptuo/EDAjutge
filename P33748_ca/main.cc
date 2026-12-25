#include <iostream>
#include <vector>

using namespace std;


void subconjunts(int i, vector<bool> &sol, const vector<string> &s, int m, int ele){

    int n = sol.size();

    if (ele + (n - i) < m) return;

    if(ele == m){

        cout<<"{";
        string sep = "";

        for(int j = 0; j<i; j++){

            if(sol[j]){

                cout<<sep<<s[j];
                sep = ",";

            }
        }
        cout<<"}"<<endl;
    }

    else{

        sol[i] = false;
        subconjunts(i + 1, sol, s, m, ele);

        sol[i] = true;
        subconjunts(i + 1, sol, s, m, ele + 1);

    }
}

void subconjunts(int n, const vector<string> &s, int m){

    vector<bool> sol(n, false);
    subconjunts(0, sol, s, m, 0);
}

int main(){

    int m,n;
    cin>>m>>n;

    vector<string> s(n);

    for(int i = 0; i<n; i++){

        cin>>s[i];
    }

    subconjunts(n, s, m);

}