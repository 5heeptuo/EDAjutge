#include <iostream>
#include <vector>
using namespace std;

void repartir(const vector<string> &pa, int sub, vector<int> &sol, vector<bool> &usat, int idx)
{

    int n = pa.size();

    if (idx == n)
    {

        for (int i = 1; i <= sub; i++)
        {
            cout << "subconjunt " << i << ": {";
            bool primer = true;
            for (int j = 0; j < n; j++)
            {

                if (primer)
                {

                    if (sol[j] == i)
                    {

                        cout << pa[j];
                        primer = false;
                    }
                }

                else if(not primer)
                {

                    if (sol[j] == i)
                    {
                        cout << ","<< pa[j];
                    }
                }
            }

            cout<<'}'<<endl;
        }

        cout<<endl;
    }

    else
    {

        for (int i = 1; i <= sub; i++)
        {

            if (not usat[idx])
            {

                sol[idx] = i;
                usat[idx] = true;
                repartir(pa, sub, sol, usat, idx + 1);
                usat[idx] = false;
            }
        }
    }
}

void repartir(const vector<string> &pa, int sub)
{

    int n = pa.size();
    int idx = 0;
    vector<int> sol(n);
    vector<bool> usat(n, false);

    repartir(pa, sub, sol, usat, idx);
}

int main()
{

    int n, sub;

    cin >> n;

    vector<string> pa(n);
    for (int i = 0; i < n; i++)
    {

        cin >> pa[i];
    }

    cin >> sub;

    repartir(pa, sub);
}