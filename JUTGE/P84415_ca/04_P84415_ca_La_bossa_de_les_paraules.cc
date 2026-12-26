// La bossa de les paraules
// https://jutge.org/problems/P84415_ca
// P84415_ca:std:none:G++17
// Created on 2026/9/10 19:44:58 by kunyu

#include <iostream>
#include <map>
using namespace std;

int main() {

    string op, word;

    map<string, int> dic;

    while(cin>>op){

        if(op == "store"){

            cin>>word;

            if(dic.find(word) == dic.end()) dic[word] = 1;

            else dic[word] += 1;
        }

        else if(op == "delete" && !dic.empty()){

            cin>>word;

            map<string,int>::iterator it = dic.find(word);

            if(dic.find(word) != dic.end()){

                it->second--;
                
                if(it->second == 0) dic.erase(it);
            } 
            

        }

        else if(op == "maximum?"){

             if(!dic.empty()){

                map<string, int>::reverse_iterator it = dic.rbegin();

                cout << "maximum: " << it->first<< ", " << it->second << " time(s)" << endl;

             }

             else cout << "indefinite maximum" << endl;

        }

        else if(op == "minimum?"){

             if(!dic.empty()){

                map<string, int>::iterator it = dic.begin();

                cout << "minimum: " << it->first<< ", " << it->second << " time(s)" << endl;

             }

             else cout << "indefinite minimum" << endl;

        }
    }

}
