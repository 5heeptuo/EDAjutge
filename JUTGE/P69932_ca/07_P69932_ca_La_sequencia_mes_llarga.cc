// La seqüència més llarga
// https://jutge.org/problems/P69932_ca
// P69932_ca:std:none:G++17
// Created on 2026/9/12 13:42:06 by kunyu

#include <iostream>
#include <set>
#include <sstream>

using namespace std;

int main() {

    string line;

    while(getline(cin,line)){

        stringstream ss(line);
        
        set<int> s;

        int n;

        while(ss>>n){

            s.insert(n);

        }

        if(s.empty()){

            cout<<0<<endl;
        }

        else{

            auto it = s.begin();

            auto jt = it;

            jt++;

            int res = 1;

            while(jt != s.end()){

                if (*it % 2 != *jt % 2) {

                    ++res;
                }

                it++;

                jt++;

            }

            cout<<res<<endl;    

        }



    }
}
