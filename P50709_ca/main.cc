#include <iostream>
#include <queue>

using namespace std;

int main(){

    char a;

    priority_queue<int> cua;

    while(cin>>a){
        
        int b;

        if (a == 'S'){

            cin>>b;

            cua.push(b);
        }

        else if(a == 'A'){

            if(!cua.empty()){

                cout<<cua.top()<<endl;
            }

            else cout<<"error!"<<endl;
            
        }

        else if(a == 'R'){

            if(!cua.empty()){

                cua.pop();

            }

            else cout<<"error!"<<endl;
        }

        else if(a == 'I'){

            if(!cua.empty()){

                cin>>b;

                int c = cua.top();

                cua.pop();

                cua.push(c+b);

            }

            else cout<<"error!"<<endl;

            
        }

        else if(a == 'D'){

            if(!cua.empty()){

                cin>>b;

                int c = cua.top();

                cua.pop();

                cua.push(c-b);

            }

            else cout<<"error!"<<endl;

        }


    }
}

