#include <iostream>
#include <vector>

using namespace std;

void func(int n, int idx, vector<bool> &col, vector<bool> &d1, vector<bool> &d2, long long &sol)
{
    if (idx == n)
    {
        sol++;
    }

    else
    {
        for (int i = 0; i < n; i++)
        {
            if (not col[i] and not d1[idx + i]
                and not d2[idx - i + n - 1])
            {
                col[i] = true;
                d1[idx + i] = true;
                d2[idx - i + n - 1] = true;

                func(n, idx + 1, col, d1, d2, sol);

                col[i] = false;
                d1[idx + i] = false;
                d2[idx - i + n - 1] = false;
            }
        }
    }
}

int main()
{
    int n;
    cin >> n;

    vector<bool> col(n, false);
    vector<bool> d1(2*n - 1, false);
    vector<bool> d2(2*n - 1, false);

    long long sol = 0;

    func(n, 0, col, d1, d2, sol);

    cout << sol << endl;
}