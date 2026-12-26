#include <iostream>
#include <vector>
#include <string>
using namespace std;

void permutacions(int n, const vector<char> &c, const vector<char> &v, vector<bool> &usatc, vector<bool> &usatv, int i, string &sol)
{

    // if(2*(n - i) < 2*n) return;

    if (i == 2 * n)
    {

        if ((int)sol.size() == 2 * n)
            cout << sol << endl;
    }

    else
    {

        if (i % 2 == 0)
        {

            for (int j = 0; j < n; j++)
            {

                if (not usatc[j])
                {

                    sol += c[j];

                    usatc[j] = true;

                    permutacions(n, c, v, usatc, usatv, i + 1, sol);

                    sol.pop_back();

                    usatc[j] = false;
                }
            }
        }

        else
        {

            for (int j = 0; j < n; j++)
            {

                if (not usatv[j])
                {
                    sol += v[j];

                    usatv[j] = true;

                    permutacions(n, c, v, usatc, usatv, i + 1, sol);

                    sol.pop_back();

                    usatv[j] = false;
                }
            }
        }
    }
}

void permutacions(int n, const vector<char> &c, const vector<char> &v)
{

    vector<bool> usatc(n, false);
    vector<bool> usatv(n, false);
    string sol = "";

    permutacions(n, c, v, usatc, usatv, 0, sol);
}

int main()
{

    int n;

    cin >> n;

    vector<char> c(n);
    vector<char> v(n);

    for (int i = 0; i < n; i++)
    {

        cin >> c[i];
    }

    for (int i = 0; i < n; i++)
    {

        cin >> v[i];
    }

    permutacions(n, c, v);
}