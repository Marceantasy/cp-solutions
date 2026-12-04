// 106178A - Apple Pie
// https://codeforces.com/gym/106178/problem/A
// Accepted: https://codeforces.com/gym/106178/submission/348218589

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 998244353;

struct DSU{
    int sz[mxN], p[mxN];
    void init(){
        rep(i, mxN){
            sz[i] = 1;
            p[i] = i; 
        }
    }
    int find(int x){
        if(x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void unite(int a, int b){
        a = find(a); b = find(b);
        if(a == b) return;
        if(sz[a] > sz[b]) swap(a, b);
        sz[b] += sz[a];
        p[a] = b;
    }
}dsu;


void solve(){
    int n;
    cin >> n;
    set<pair<int, int>> s;
    dsu.init();
    for(int i = 1; i<=n; ++i){
        for(int j = i+1; j<=n; ++j){
            s.insert({i, j});
        }
    }
    int P;
    cin >> P;
    vector<int> l(P);
    bool can = true;
    rep(i, P){
        cin >> l[i];
        if(i){
            pair<int, int> f = {l[i], l[i-1]};
            if(f.first > f.second) swap(f.first, f.second);
            if(s.find(f) == s.end()){
                can = false;
            }else{
                s.erase(f);
            }
        }
    }
    int Q;
    cin >> Q;
    vector<int> r(Q);
    rep(i, Q){
        cin >> r[i];
        if(i){
            pair<int, int> f = {r[i], r[i-1]};
            if(f.first > f.second) swap(f.first, f.second);
            if(s.find(f) == s.end()){
                can = false;
            }else{
                s.erase(f);
            }
        }
    }

    if(!can){
        cout << "N\n";
        return;
    }
    int x1 = -1;
    int x2 = -1;
    if(P) x1 = l[P-1];
    if(Q) x2 = r[0];
    if(x1 == -1 && x2 == -1){
        if(n == 2){
            cout << "Y\n";
        }else if(n % 2 == 1){
            cout << "Y\n";
        }else{
            cout << "N\n";
        }
        return;
    }
    int target = (x1 == -1 ? x2 : x1);

    if(s.size() == 0){
        if(x1 == -1 || x2 == -1){
            cout << "Y\n";
        }else{
            cout << "N\n";
        }
        return;
    }
    vector<int> deg(n+1, 0);
    vector<int> impar;

    for(auto v : s){
        deg[v.first]++;
        deg[v.second]++;
        dsu.unite(v.first, v.second);
    }

    set<int> reps;
    for(auto v : s){
        reps.insert(dsu.find(v.first));
    }
    if(reps.size() > 1){
        cout << "N\n";
        return;
    }
    if(*reps.begin() != dsu.find(target)){
        cout << "N\n";
        return;
    }
    for(int i = 1; i<=n; ++i){
        if(deg[i] % 2 == 1) impar.push_back(i);
    }    

    if(impar.size() == 1 || impar.size() > 2){
        cout << "N\n";
        return;
    }
    if(impar.size() == 2){
        if(x1 != -1 && x2 != -1 && x1 == x2){
            cout << "N\n";
            return;
        }
        int f1 = (x1 == impar[0] || x1 == impar[1]);
        int f2 = (x2 == impar[0] || x2 == impar[1]);
        if((x1 == -1 || f1) && (x2 == -1 || f2)){
            cout << "Y\n";
        }else{
            cout << "N\n";
        }
        
    }else{
        if(x1 != -1 && x2 != -1 && x1 != x2){
            cout << "N\n";
        }else{
            cout << "Y\n";
        }
    }
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    // cin >> T;
    while (T--){
        solve();
    }
}
