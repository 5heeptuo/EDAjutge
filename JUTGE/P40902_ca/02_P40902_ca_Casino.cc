// Casino
// https://jutge.org/problems/P40902_ca
// P40902_ca:std:none:G++17
// Created on 2026/9/10 18:39:18 by kunyu

#include <iostream>
#include <map>
using namespace std;

int main() {

    string op,nom;

    map<string,int> rank;

    while(cin>>nom){

        cin>>op;

        if(op == "enters"){

            if(rank.find(nom) == rank.end()) rank[nom] = 0;

            else cout<<nom<<" is already in the casino"<<endl;
        }

        else if(op == "wins"){

            int diners;

            cin>>diners;

            if(rank.find(nom) != rank.end()) rank[nom] += diners;

            else cout<<nom<<" is not in the casino"<<endl;

        }

        else if(op == "leaves"){

            if(rank.find(nom) != rank.end()){

                cout<<rank.find(nom)->first<<" has won "<<rank.find(nom)->second<<endl;

                rank.erase(nom);
            } 
            

            else cout<<nom<<" is not in the casino"<<endl;
        }

    }

    cout<<"----------"<<endl;

    for(auto it = rank.begin(); it!=rank.end();it++){

        cout<<it->first<<" is winning "<<it->second<<endl;

    }
}
