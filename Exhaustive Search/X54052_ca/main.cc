#include <iostream>
#include <vector>

using namespace std;

void func(vector<vector<char>> &adn, int idx, const vector<char> &aux, const vector<char> &comp, int n)
{

    if (idx == n)
    {
        for (int ii = 0; ii < 2; ii++)
        {
            for (int jj = 0; jj < n; jj++)
            {

                cout << adn[ii][jj];
            }

            cout << endl;
        }

        cout << endl;
    }

    else
    {

        for (int k = 0; k < 4; k++)
        {
            char a = aux[k];
            char b = comp[k];

            if ((adn[0][idx] == '.' or adn[0][idx] == a) and (adn[1][idx] == '.' or adn[1][idx] == b))
            {

                char x = adn[0][idx];
                char y = adn[1][idx];

                adn[0][idx] = a;
                adn[1][idx] = b;

                func(adn, idx + 1, aux, comp, n);

                adn[0][idx] = x;
                adn[1][idx] = y;
            }
        }
    }
}

void func(vector<vector<char>> &adn, int n)
{

    int idx = 0;
    vector<char> aux = {'A', 'C', 'G', 'T'};
    vector<char> comp = {'T', 'G', 'C', 'A'};

    func(adn, idx, aux, comp, n);
}

int main()
{

    int n;

    while (cin >> n)
    {
        vector<vector<char>> adn(2, vector<char>(n));

        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < n; j++)
            {

                cin >> adn[i][j];
            }
        }

        func(adn, n);
        cout << "----------" << endl;
    }
}