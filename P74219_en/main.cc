#include <iostream>
using namespace std;

int fibo(int n, int m){

    int a = 0;
    int b = 1;

    int p = 0;

    do{
        int c = (a + b) % m;
        a = b;
        b = c;

        p++;

    }while(a != 0 or b != 1);

    n %= p;

    if(n <= 1) return n;

    a = 0;
    b = 1;

    for(int i = 2; i<=n; i++){

        int res = (a + b)%m;

        a = b;
        b = res;
    }

    return b;

}
int main(){

    int n, m;

    while(cin>>n>>m){
        
        cout<<fibo(n, m)<<endl;
    } 

}