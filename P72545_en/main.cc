#include <iostream>
#include <vector>
using namespace std;

int select(int k, const vector<int>& v1, const vector<int>& v2) {
    int i = 0;
    int j = 0;

    int n = v1.size();
    int m = v2.size();

    while (k > 1) {
        if (i == n) return v2[j + k - 1];
        if (j == m) return v1[i + k - 1];

        int p = k/2;

        if (i + p > n) {
            j += p;
        }
        else if (j + p > m) {
            i += p;
        }
        else if (v1[i + p - 1] <= v2[j + p - 1]) {
            i += p;
        }
        else {
            j += p;
        }

        k -= p;
    }

    if (i == n) return v2[j];
    if (j == m) return v1[i];

    if (v1[i] < v2[j]) return v1[i];
    return v2[j];
}

int main()
{
    int n;
    while (cin >> n)
    {
        vector<int> A(n);
        for (int i = 0; i < n; ++i)
            cin >> A[i];
        int m;
        cin >> m;
        vector<int> B(m);
        for (int i = 0; i < m; ++i)
            cin >> B[i];

        int t;
        cin >> t;
        while (t--)
        {
            int k;
            cin >> k;
            cout << select(k, A, B) << endl;
        }
    }
    return 0;
}
