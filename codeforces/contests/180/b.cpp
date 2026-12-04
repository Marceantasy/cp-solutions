// 180B - Divisibility Rules
// https://codeforces.com/contest/180/problem/B
// Accepted: https://codeforces.com/contest/180/submission/360763615

#include<bits/stdc++.h>

using namespace std;

#define sz(x) (int)x.size()
#define rep(i, n) for(int i = 0; i < (int)n; i++)
#define repx(i, k, n) for(int i = k; i < (int)n; i++)
#define vl vector<ll>
#define vi vector<int>

using ll = long long;
using pii = pair<int, int>;

bool t2[500], t3[500], t11[500], t6[500];

map<int,int> factores(int n){
    map<int,int> ans;
    repx(i, 2,200){
        if (n%i) continue;
        while(n%i ==0){
            ans[i]++; n/=i;
        }
    }
    return ans;
}
ll potencia(int p, ll i){
    ll ans=1;
    rep(k,i) ans*=p;
    return ans;
}
void solve() {
    int b, u;
    cin>>b>>u;
    ll n = 400;
    repx(d,2,n){
        bool soy2 = true;
        for(auto[p,a] : factores(d)){
            if(b%p) soy2=false;
        }
        t2[d] = soy2;
    }
    repx(d,2,n){
        t3[d] = ((b-1)%d == 0);
    }
    repx(d,2,n){
        t11[d] = ((b+1)%d == 0);
    }
    if(t2[u]){
        cout << "2-type" << endl;
        int cnt = 1; // find first pow of b such u divides pow
        ll pow=b;
        while(pow%u){
            pow *= b; cnt++;
        }
        cout << cnt << endl;
        return;
    }
    if(t3[u]){
        cout << "3-type" << endl;
         return;
    }
   // cerr << t11[u] << endl;
    if(t11[u]){
        cout << "11-type" << endl;
        return;
    }
    repx(d, 2, n){
        bool soy6=true;
        for(auto[p,i] : factores(d)){
            if(!t2[p] and !t3[potencia(p,i)] and !t11[potencia(p,i)]) soy6=false;
        }
        t6[d] = soy6;
    }
    if(t6[u]){
        cout << "6-type" << endl;
        return;
    }
    cout << "7-type" << endl;
  
        
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
