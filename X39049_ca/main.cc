#include <iostream>
#include <vector>

using namespace std;

vector<int> permutacions(const vector<int>& v, const vector<int>& v1)
{
    int n = v.size();

    vector<int> res(n);

    for (int i = 0; i < n; i++)
    {
        res[i] = v[v1[i]];
    }

    return res;
}

void permuta(vector<int> &v, int p){

    int n = v.size();
    vector<int> res(n);

    // Permutacio identitat.
    for (int i = 0; i < n; ++i) {
        res[i] = i;
    }

    while (p > 0) {
        if (p % 2 == 1) {
            res = permutacions(res, v);
        }

        v = permutacions(v, v);
        p /= 2;
    }

    v = res;
}

int main()
{

    int n, k;

    while (cin >> n)
    {

        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {

            cin >> v[i];
        }

        cin >> k;

        permuta(v, k);

        for (int i = 0; i<n; i++)
        {
            if(i>0)cout<<" "<<v[i];

            else cout << v[i];
        }

        cout << endl;
    }
}