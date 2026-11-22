#include <iostream>
#include <string>
#include <vector>
#include <queue>

using namespace std;


string tl;

struct Comp {
	bool operator()(const string& a, const string& b) {
		if (a.length() == b.length()) {
			string ctl = tl.substr(0, a.length());
			if (a == ctl) return 0;
			if (b == ctl) return 1;
			if (a < b) {
				if (a < ctl and ctl < b) return 1;
				return 0;
			} else {
				if (b < ctl and ctl < a) return 0;
				return 1;
			}
		} else return a.length() > b.length();
	}
};



int main(){

    while(cin>>tl){    

        string nom, op;
        vector<string> v;
        queue<string> q;
        bool finish = false;
        int ticket = 0;
        priority_queue<string, vector<string>, Comp>pq;

        while(!finish && cin>>op){

            if(ticket>0 && op == "S"){

                cin>>nom;

                ticket--;

                cout<<nom<<endl;
            }

            else if(ticket == 0 && op == "S"){

                cin>>nom;
                pq.push(nom);
            }

            else if(op == "T"){

                ticket++;
            }

            else if(op == "E"){

                finish = 1;

            }

            while (ticket > 0 and not pq.empty()) {
				cout << pq.top() << endl;
				pq.pop();
				--ticket;
			}
        }

        cout << ticket << " ticket(s) left" << endl;
		cout << pq.size() << " supporter(s) with no ticket" << endl << endl;
    }
}