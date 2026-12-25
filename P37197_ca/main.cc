#include <iostream>
#include <vector>

using namespace std;

void permutacions(const vector<char> &especies, vector<vector<bool>> &incompatible, vector<char> &sol, int idx, vector<bool> &usat)
{
    int n = especies.size();

    if (idx == n)
    {

        for (char c : sol)
            cout << c;

        cout << endl;
    }

    else
    {
        for (int i = 0; i < n; ++i)
        {
            if (not usat[i] and (idx == 0 or not incompatible[especies[i]][sol[idx - 1]]))
            {
                sol[idx] = especies[i];
                usat[i] = true;
                permutacions(especies, incompatible, sol, idx + 1, usat);
                usat[i] = false;
            }
        }
    }
}

void permutacions(const vector<char> &especies, vector<vector<bool>> &incompatible)
{
    int n = especies.size();
    vector<char> sol(n);
    vector<bool> usat(n, false);

    permutacions(especies, incompatible, sol, 0, usat);
}

int main()
{
    int n;
    cin >> n;
    vector<char> especies(n);

    for (int i = 0; i < n; ++i)
        cin >> especies[i];

    int m;
    cin >> m;

    vector<vector<bool>> incompatible(128, vector<bool>(128, false));

    for (int i = 0; i < m; ++i)
    {
        string inc;
        cin >> inc;

        incompatible[inc[0]][inc[1]] = true;
        incompatible[inc[1]][inc[0]] = true;
    }

    // Soluciono
    permutacions(especies, incompatible);
}
