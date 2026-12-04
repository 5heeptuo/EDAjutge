#include <iostream>
#include <vector>
using namespace std;

void aux1(const vector<int> &v, int d, int idx, int sol)
{

    int n = v.size();

    if (idx == d)
    {
        cout << sol << endl;
    }

    else
    {
        int ini = 0;
        if (idx == 0)
            ini = 1;

        for (int i = ini; i <= 9; i++)
        {
            bool valid = true;

            for (int j = 0; j < n and valid; j++)
            {

                if ((sol * 10 + i) % v[j] == 0)
                {
                    valid = false;
                }
            }

            if (valid)
                aux1(v, d, idx + 1, sol * 10 + i);
        }
    }
}

int main()
{

    int d, n;

    while (cin >> d >> n)
    {
        vector<int> v(n);

        for (int i = 0; i < n; i++)
            cin >> v[i];

        aux1(v, d, 0, 0);
        cout << "----------" << endl;
    }
}