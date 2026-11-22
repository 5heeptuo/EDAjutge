// Pseudo-seqüències de Collatz (2)
// https://jutge.org/problems/P69781_ca
// P69781_ca:std:none:G++17
// Created on 2026/9/10 19:06:07 by kunyu

#include <iostream>
#include <map>
using namespace std;

int main(){

    int x,y,n;

    while(cin>>x>>y>>n){

        map<int,int> cicle;

        bool stop = false;

        bool over = false;

        int pos = 0;

        while(!stop){

            if(n>100000000){
                
                cout<<n<<endl;

                stop = true;

                over = true;
            
            }

            else{

                cicle[n] = pos;

                if(n % 2 == 0){

                    n = n/2 + x;
                }

                else{

                    n = 3*n + y;
                }

                if(cicle.find(n) != cicle.end()){

                    stop = true;
                }

                pos++;

            }
        }


        if(!over) cout<<pos-cicle.find(n)->second<<endl;
    }
}

  