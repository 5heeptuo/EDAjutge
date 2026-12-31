#include <iostream>
#include <vector>

using namespace std;

bool func(int n, int idx, vector<bool> &col, vector<bool> &d1, vector<bool> &d2, vector<int> &res)
{
    if (idx == n)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (res[i] == j)
                    cout << 'Q';
                else
                    cout << '.';
            }

            cout << '\n';
        }

        return true;
    }

    else
    {
        for (int i = 0; i < n; i++)
        {
            if (not col[i] and not d1[idx + i] and not d2[idx - i + n - 1])
            {
                col[i] = true;
                d1[idx + i] = true;
                d2[idx - i + n - 1] = true;
                res[idx] = i;

                if (func(n, idx + 1, col, d1, d2, res))
                    return true;

                col[i] = false;
                d1[idx + i] = false;
                d2[idx - i + n - 1] = false;
            }
        }
    }

    return false;
}

int main()
{
    int n;
    cin >> n;

    vector<bool> col(n, false);
    vector<bool> d1(2 * n - 1, false);
    vector<bool> d2(2 * n - 1, false);
    vector<int> res(n);

    if (!func(n, 0, col, d1, d2, res))
        cout << "NO SOLUTION" << endl;
}