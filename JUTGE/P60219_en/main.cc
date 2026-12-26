#include <iostream>
#include <string>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;

bool comp(const string& a, const string& b) {
    if (a.size() != b.size()) {
        return a.size() < b.size();
    }
    return a < b;
}

int main()
{
    string w;
    set<string> s, had;
    int count = 1;
    bool q = false;

    while (!q && cin >> w)
    {
        if (w == "END" || w == "QUIT")
        {
            if(w == "QUIT") q = true;

            vector<string> v;

            for (const string &w : had) v.push_back(w);

            cout << "GAME #" << count << endl;
            cout << "HAS:" << endl;

            for (auto &it : s) cout << it << endl;

            cout << endl;
            cout << "HAD:" << endl;
            sort(v.begin(), v.end(), comp);

            for (string &i : v) cout << i << endl;

            s.clear();
            had.clear();
            count++;

            if(w != "QUIT") cout<<endl;
        }

        else
        {
            if (s.find(w) == s.end()){
                
                s.insert(w);
                had.erase(w);
            
            }

            else
            {
                had.insert(w);
                s.erase(w);
            }
        }
    }
}