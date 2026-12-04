// 104871H - Human Resources
// https://codeforces.com/gym/104871/problem/H
// Accepted: https://codeforces.com/gym/104871/submission/324397495

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
vector<vector<int> > edges;
vector<int> padre;
vector<string> nombres;
map<string, int> mapa;
string encode = "";

vector<string> getnames(string s){
    vector<string> res;
    string r = "";
    for(auto u: s){
        if(u == ':' || u == ' '){
            if(r.size() > 0){
                res.push_back(r);
                r = "";
            }
        }
        else{
            r.push_back(u);
        }
    }
    if(r.size() > 0){
        res.push_back(r);
        r = "";
    }
    return res;    
}

void dfs(int v){
    cout<<nombres[v]<<"\n";
    for(auto u: edges[v]){
        encode.push_back('1');
        dfs(u);
        encode.push_back('0');
    }
}

int main(){

    string modo;
    cin>>modo;
    
    string s;
    getline(cin, s);
    
    if(modo == "ENCODE"){
    
    while(getline(cin, s)){
        vector<string> S = getnames(s);
        for(auto u: S){
            if(mapa.count(u) == 0){
                mapa[u] = nombres.size();
                nombres.push_back(u);
                edges.push_back(vector<int>(0));
            }
        }
        for(int j = 1; j<S.size(); j++){
            edges[mapa[S[0]]].push_back(mapa[S[j]]);
        }
    }
    
    dfs(0);
    cout<<encode<<endl;
    }
    else{
    
    while(getline(cin, s)){
        if(s[0] == '0' || s[0] == '1'){
            encode = s;
            break;
        }
        nombres.push_back(s);
        edges.push_back(vector<int>(0));
        padre.push_back(-1);
    }
    int estoy = 0;
    int nextname = 1;
    for(char ch: encode){
        //cout<<estoy<<" "<<nextname<<endl;
        if(ch == '1'){
            edges[estoy].push_back(nextname);
            padre[nextname] = estoy;
            estoy = nextname;
            nextname++;
        }
        else{
            estoy = padre[estoy];
        }
    }
    for(int i = 0; i<edges.size(); i++){
        if(edges[i].size() == 0) continue;
        cout<<nombres[i]<<": ";
        for(auto u: edges[i]){
            cout<<nombres[u]<<" ";
        }
        cout<<endl;
    }
    }
    
    return 0;
}
