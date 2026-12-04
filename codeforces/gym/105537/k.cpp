// 105537K - Keyboard Chaos
// https://codeforces.com/gym/105537/problem/K
// Accepted: https://codeforces.com/gym/105537/submission/338262072

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

string min_sol(int n, char c, vector<string> &l){
    string ans="";
    rep(i, n){
        int primera_instancia = -1;
        rep(j, l[i].size()){
            if(l[i][j] != c){
                primera_instancia = j;
                break;
            }else{
                ans += (l[i][j]);
            }
        }
        if(primera_instancia == -1)
            return "#";
    }
    ans += c;
    return ans;
}
void solve() {
    int n, e; cin >> n >> e;
    vector<string> l(n);
    rep(i,n) cin>>l[i];
    
    string ans = "#";
    rep(j, e){
        char c = 'a'+j;
        string aux = min_sol(n, c, l);
        if(aux == "#") continue;
        if(ans == "#"){
            ans = aux;
        }else if(ans.size() > aux.size()){
            ans = aux;
        }
    }
    cout << (ans == "#" ? "NO" : ans)  << '\n';
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    //cin >> t;

    while(t--) 
        solve();
}
