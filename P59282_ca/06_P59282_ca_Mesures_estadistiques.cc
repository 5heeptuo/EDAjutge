// Mesures estadístiques
// https://jutge.org/problems/P59282_ca
// P59282_ca:std:none:G++17
// Created on 2026/9/12 03:57:58 by kunyu

#include <iostream>
#include <string>
#include <iomanip>
#include <set>
using namespace std;



int main() {

    multiset<int> s;

    string op;

    int sum = 0;

    cout << fixed << setprecision(4);

    while(cin>>op){

        if(op == "number"){

            int n;

            cin>>n;

            s.insert(n);

            sum+=n;

            cout<<"minimum: "<<*s.begin()<<","<<" maximum: "<<*s.rbegin()<<","<<" average: "<<(double)sum/s.size()<<endl;


        }

        else if(op == "delete"){

            multiset<int>::iterator it;

            if(!s.empty()){

                it = s.begin();
                
                sum-=*it;
                
                s.erase(it);
            } 
            

            if(s.empty()) cout<<"no elements"<<endl;

            else cout<<"minimum: "<<*s.begin()<<","<<" maximum: "<<*s.rbegin()<<","<<" average: "<<(double)sum/s.size()<<endl;
        }
    }

}
