#include <iostream>
#include <vector>
#include <limits>
using namespace std;

int minim;
vector<string> mini;

void func(const vector<vector<int>> &m, vector<string> &s, int n, int idx, int sol, vector<string> &v, vector<bool> &usat, int ant)
{

    if (sol >= minim)
        return;

    if (idx == n)
    {

        if (sol < minim)
        {

            minim = sol;
            mini = v;
        }
    }

    else
    {

        for (int i = 0; i < n; i++)
        {

            if (!usat[i])
            {
                v[idx] = s[i];
                usat[i] = true;

                func(m, s, n, idx + 1, sol + m[ant][i], v, usat, i);
                usat[i] = false;
            }
        }
    }
}

void func(const vector<vector<int>> &m, vector<string> &s, int n)
{

    int idx = 1;
    int sol = 0;
    int ant = 0;
    vector<bool> usat(n, false);
    vector<string> v(n);

    v[0] = s[0];
    usat[0] = true;

    minim = numeric_limits<int>::max();
    mini = vector<string>(n);

    func(m, s, n, idx, sol, v, usat,ant);

    cout << minim << endl;

    for (int i = 0; i < n; ++i)
    {
        if (i != 0)
            cout << ' ';
        cout << mini[i];
    }

    cout << endl;
}

int main()
{

    int n;

    while (cin >> n)
    {
        vector<string> s(n);
        vector<vector<int>> m(n, vector<int>(n));

        for (int i = 0; i < n; i++)
            cin >> s[i];

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                cin >> m[i][j];

        func(m, s, n);
    }
}