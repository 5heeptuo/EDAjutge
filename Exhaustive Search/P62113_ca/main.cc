#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void func(const vector<int> &v, int x, int n, int idx, string res, int sum)
{
    

    if (sum == x)
    {

        cout << x << " = " << res << endl;
    }
    
    if(idx == 2*n) return;
    if(sum + v[idx] > x) return;

    else
    {
        string s1, aux;
        aux = to_string(v[idx]);

        if(idx % 2 != 0){

            aux += "p";
        }

        if(res.empty()){

            s1 += aux;
        }

        else{

            s1 += res + " + " + aux;
        }

        func(v, x, n, idx + 1, s1, sum + v[idx]);

        func(v, x, n, idx + 1, res, sum);

    }
}

void func(const vector<int> &v, int x, int n)
{

    string res = "";
    int idx = 0;

    func(v, x, n, idx, res, 0);
}
int main()
{

    int n, x;

    while (cin >> x >> n)
    {

        vector<int> v(2*n);

        for (int i = 0; i < 2*n - 1; i+=2)
        {

            cin >> v[i];
            v[i + 1] = v[i];
        }

        sort(v.begin(), v.end());

        func(v, x, n);

        cout<<"----------"<<endl;
    }
}