#include <vector>
#include <queue>
#include <iostream>

using namespace std;

typedef vector<int> VE;
typedef vector<VE> VVE;
typedef pair<int, pair<int, int>> P;

int k_esim(int k, const VVE& V)
{
    int n = V.size();

    priority_queue<P, vector<P>, greater<P>> q;

    for (int i = 0; i < n; ++i)
    {
        if (not V[i].empty())
        {
            q.push({V[i][0], {i, 0}});
        }
    }

    for (int t = 0; t < k - 1; ++t)
    {
        int i = q.top().second.first;
        int j = q.top().second.second;

        q.pop();

        if (j + 1 < V[i].size())
        {
            q.push({V[i][j + 1], {i, j + 1}});
        }
    }

    return q.top().first;
}

int main() {
  int n;
  while (cin >> n) {
    vector<vector<int> > V(n);
    int total = 0;
    for (int i = 0; i < n; ++i) {
      int m;
      cin >> m;
      total += m;
      V[i] = vector<int>(m);
      for (int j = 0; j < m; ++j) cin >> V[i][j];
    }

    int i1, i2, k;
    while (cin >> i1 >> i2 >> k, i1 != -1) {
      if (i1 < 0 or i1 >= n or i2 < 0 or i2 >= n or k < 1 or k > total) {
        cerr << "pifia!!! " << i1 << ' ' << i2 << ' ' << k << ' ' << n
             << ' ' << total << endl;
        return 0;
      }

      swap(V[i1], V[i2]);
      cout << k_esim(k, V) << endl;
    }
  }
}
