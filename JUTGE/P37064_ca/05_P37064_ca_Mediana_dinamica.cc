// Mediana dinàmica
// https://jutge.org/problems/P37064_ca
// P37064_ca:std:none:G++17
// Created on 2026/9/11 14:26:19 by kunyu

#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {

    set<string> s;

    set<string>::iterator mid;
    
    string x;

    while(cin>>x && x != "END"){

        if(s.empty()){

            s.insert(x);

            mid = s.begin();
    
        }

        else{

            int n = s.size();

            if(n % 2 == 0){

                if(x > *mid){

                    s.insert(x);

                    mid++;
                }

                else{

                    s.insert(x);
                }
            }

            else{

                if(x < *mid){

                    s.insert(x);

                    mid--;
                }

                else{

                    s.insert(x);
                }

            }
        }

        cout<<*mid<<endl;
    }

}
