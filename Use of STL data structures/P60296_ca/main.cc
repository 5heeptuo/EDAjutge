#include <string>
#include <iostream>
#include <map>
#include <algorithm>
#include <vector>

using namespace std;

struct info
{
    int elo;

    bool connect;
};

void merge(vector<pair<string,int>>& v, int esq, int mig, int dre) {
    vector<pair<string,int>> aux;
    int i = esq;
    int j = mig + 1;

    while (i <= mig and j <= dre) {
        if (v[i].second > v[j].second) {
            aux.push_back(v[i]);
            ++i;
        }

        else if(v[i].second < v[j].second){

            aux.push_back(v[j]);
            ++j;
        }

        else if(v[i].second == v[j].second) {

            if(v[i].first <= v[j].first){
                aux.push_back(v[i]);
                ++i;
            }

            else if(v[i].first > v[j].first){
                aux.push_back(v[j]);
                ++j;
            }
        }

    }

    while (i <= mig) {
        aux.push_back(v[i]);
        ++i;
    }

    while (j <= dre) {
        aux.push_back(v[j]);
        ++j;
    }

    for (int k = 0; k < int(aux.size()); ++k) {
        v[esq + k] = aux[k];
    }
}

void mergesort(vector<pair<string,int>> &v, int esq, int dre) {
    if (esq >= dre) return;

    int mig = esq + (dre - esq)/2;

    mergesort(v, esq, mig);
    mergesort(v, mig + 1, dre);

    merge(v, esq, mig, dre);
}



int main(){

    string op, nom, nom1;

    map<string, info> players;

    

    while(cin>>op){

        if(op == "LOGIN"){

            cin>>nom;

            if(players.find(nom) == players.end()){

                players[nom].elo=1200;
                players[nom].connect = true;
            }

            else {

                players[nom].connect = true;
            }
        }

        else if (op == "LOGOUT") {
            cin >> nom;

            auto it = players.find(nom);

            if (it != players.end()) {
                it->second.connect = false;
            }
        }

        else if(op == "PLAY"){

            cin>>nom>>nom1;

            if(players.find(nom) == players.end() || players.find(nom1) == players.end() || !players[nom].connect || !players[nom1].connect){

                cout<<"jugador(s) no connectat(s)"<<endl;
            }

            else{

                players[nom].elo += 10;

                players[nom1].elo = max(1200, players[nom1].elo - 10);

            }

        }

        else if(op == "GET_ELO"){

            cin>>nom;

            cout<<nom<<" "<<players[nom].elo<<endl;
        }
    }

    vector<pair<string, int>> v((int)players.size());

   

    auto it = players.begin();

    for(int i = 0; i<(int)v.size(); i++){

        v[i].first = it->first;
        v[i].second = it->second.elo;
        it++;
    } 
    
    if (not v.empty()) {
        mergesort(v, 0, int(v.size()) - 1);
    }
    cout<<endl;

    cout<<"RANKING"<<endl;

    for(int k = 0; k<(int)v.size(); k++){

        cout<<v[k].first<<" "<<v[k].second<<endl;    
    }

}