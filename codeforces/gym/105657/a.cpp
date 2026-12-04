// 105657A - AUS
// https://codeforces.com/gym/105657/problem/A
// Accepted: https://codeforces.com/gym/105657/submission/338849308

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 30, M = 1e9+7; 

struct DSU{
    int p[mxN], sz[mxN];
    void init(){
        for(int i = 0; i<mxN; ++i){
            p[i] = i;
            sz[i] = 1;
        }
    }
    int find(int x){
        if(x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a);
        b = find(b);
        if(a != b){
            if(sz[a] > sz[b]) swap(a, b);
            sz[b] += sz[a];
            p[a] = b;
        }
    }
}dsu;

void solve(){
    string a, b, c;
    cin >> a >> b >> c;
    if(a.size() != b.size()){
        cout << "NO\n";
        return;
    }
    if(b.size() != c.size()){
        cout << "YES\n";
        return;
    }
    dsu.init();
    int n = a.size();
    rep(i, n){
        dsu.unite(a[i]-'a', b[i]-'a');
    }
    rep(i, n){
        if(dsu.find(a[i]-'a') != dsu.find(c[i]-'a')){
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
