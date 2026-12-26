#include <iostream>
#include <vector>

using namespace std;



void subconjunts(const vector<int> &v, int n, int x, int i, int sum, int &c){

    if(i == n && sum != x) return;
    if (sum > x) return;

    if(sum == x){

        c++;
    }

    else{

        subconjunts(v, n, x, i + 1, sum + v[i], c);
        subconjunts(v, n, x, i + 1, sum + 2*v[i], c);

        subconjunts(v, n, x, i + 1, sum, c);

    }
}

void subconjunts(const vector<int> &v, int n, int x){

    int c = 0;

    subconjunts(v, n, x, 0, 0, c);

    cout<<c<<endl;

}

int main(){

    int n, x;

    while(cin>>x>>n){

        vector<int> v(n);

        for(int i = 0; i<n; i++){

            cin>>v[i];
        }

        subconjunts(v,n,x);
    }


}