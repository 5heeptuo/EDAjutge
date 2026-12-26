#include <iostream>
#include <vector>
using namespace std;

void sumes(const vector<int> &x, int s, vector<bool> &sol, int idx, int sum, int suma_res)
{
    if(sum > s) return;
    if(sum + suma_res < s) return;
    int n = x.size();

    if (idx == n)
    {
        bool primer = true;

        if (sum == s)
        {
            cout << '{';

            for (int i = 0; i < n; i++)
            {
                if (primer)
                {
                    if (sol[i])
                    {
                        cout << x[i];
                        primer = false;
                    }
                }

                else if (!primer and sol[i])
                {
                    cout << ',' << x[i];
                }
            }

            cout << '}';
            cout << endl;
        }
    }

    else
    {
        sol[idx] = false;
        sumes(x, s, sol, idx + 1, sum, suma_res-x[idx]);

        sol[idx] = true;
        sumes(x, s, sol, idx + 1, sum+x[idx], suma_res-x[idx]);
    }
}
void sumes(const vector<int> &x, int s)
{

    int n = x.size();

    vector<bool> sol(n);
    int idx = 0;
    int suma_res = 0;
    int suma = 0;
    for(int i = 0; i<n; i++) suma_res += x[i];

    sumes(x, s, sol, idx, suma, suma_res);
}

int main()
{

    int s, n;
    cin >> s >> n;

    vector<int> x(n);

    for (int i = 0; i < n; i++)
        cin >> x[i];

    sumes(x, s);
}
