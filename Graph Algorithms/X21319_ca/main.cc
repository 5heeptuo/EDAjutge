#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <map>

using namespace std;
struct gat
{
    string op;
    string input1;
    string input2;
};

void func(const unordered_map<string, vector<string>> &g, unordered_map<string, int> d, const unordered_map<string, gat> &gates, unordered_map<string, bool> &valor)
{

    queue<string> q;

    for (auto z : d)
    {

        if (z.second == 0)
            q.push(z.first);
    }

    while (not q.empty())
    {

        string u = q.front();

        q.pop();

        if (g.count(u))
        {

            for (auto v : g.at(u))
            {

                d[v]--;

                if (d[v] == 0)
                {

                    gat p = gates.at(v);

                    if (p.op == "AND")
                    {

                        valor[v] = valor[p.input1] && valor[p.input2];
                    }

                    else if (p.op == "OR")
                    {

                        valor[v] = valor[p.input1] || valor[p.input2];
                    }

                    else if (p.op == "NOT")
                    {

                        valor[v] = not valor[p.input1];
                    }

                    q.push(v);
                }
            }
        }
    }
}

int main()
{

    string s;

    vector<string> output;

    cin >> s;
    while (cin >> s and s != "END")
    {

        output.push_back(s);
    }

    vector<string> input;

    cin >> s;
    while (cin >> s and s != "END")
    {

        input.push_back(s);
    }

    unordered_map<string, vector<string>> g;
    unordered_map<string, int> d;
    unordered_map<string, gat> gates;

    for (string a : input)
    {

        d[a] = 0;
    }

    string op;

    while (cin >> op and op != "END")
    {

        string out, in1, in2;

        if (op == "NOT")
        {
            cin >> out >> in1;
            d[out]++;
            g[in1].push_back(out);
            gates[out] = {op, in1, ""};
        }

        else
        {
            cin >> out >> in1 >> in2;

            d[out] += 2;
            g[in1].push_back(out);
            g[in2].push_back(out);
            gates[out] = {op, in1, in2};
        }
    }

    string i1;

    while (cin >> i1)
    {

        unordered_map<string, bool> valor;

        valor[input[0]] = (i1 == "T");

        for (int i = 1; i < (int)input.size(); i++)
        {

            cin >> i1;
            valor[input[i]] = (i1 == "T");
        }

        func(g, d, gates, valor);

        bool first = true;

        for (auto x : output)
        {

            if (first)
            {

                if (valor[x])
                    cout << "T";

                else
                    cout << "F";

                first = false;
            }

            else
            {

                if (valor[x])
                    cout << " " << "T";

                else
                    cout << " " << "F";
            }
        }
        
        cout << endl;
    }
}
