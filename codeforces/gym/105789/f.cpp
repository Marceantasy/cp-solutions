// 105789F - Festival Signs
// https://codeforces.com/gym/105789/problem/F
// Accepted: https://codeforces.com/gym/105789/submission/363549869

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 4e5+5, M = 1e9+7;

struct SEG{
    multiset<int> tree[4*mxN];
    int mn[4*mxN];

    void init(){
        for(int i = 1; i<4*mxN; ++i){
            tree[i].clear();
            tree[i].insert(0);
            mn[i] = 0;
        }
    }
    
    void pull(int i, int l2, int r2){
        if(l2 == r2){
            mn[i] = *tree[i].rbegin();
        } else {
            mn[i] = max(*tree[i].rbegin(), min(mn[2*i], mn[2*i+1]));
        }
    }

    void add(int l1, int r1, int l2, int r2, int i, int val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            tree[i].insert(val);
            pull(i, l2, r2);
            return;
        }
        int m2 = (l2+r2)/2;
        add(l1, r1, l2, m2, 2*i, val);
        add(l1, r1, m2+1, r2, 2*i+1, val);
        pull(i, l2, r2);
    }

    void erase(int l1, int r1, int l2, int r2, int i, int val){
        if(l2 > r1 || r2 < l1) return;
        if(l1 <= l2 && r2 <= r1){
            tree[i].erase(tree[i].find(val));
            pull(i, l2, r2);
            return;
        }
        int m2 = (l2+r2)/2;
        erase(l1, r1, l2, m2, 2*i, val);
        erase(l1, r1, m2+1, r2, 2*i+1, val);
        pull(i, l2, r2);
    }

    int qry(int l1, int r1, int l2, int r2, int i){
        if(l2 > r1 || r2 < l1) return 1e9;
        if(l1 <= l2 && r2 <= r1){
            return mn[i];
        }
        int m2 = (l2+r2)/2;
        int res = 1e9;
        res = min(res, qry(l1, r1, l2, m2, 2*i));
        res = min(res, qry(l1, r1, m2+1, r2, 2*i+1));
        return max(res, *tree[i].rbegin());
    }
}seg;

map<int, int> iden;
int iden_id = 1;
set<int> coords;

struct QRY{
    char type;
    int a, b, h;
    void read(int id){
        cin >> type;
        if(type == '+'){
            cin >> a >> b >> h;
            iden[iden_id++] = id;
            coords.insert(a);
            coords.insert(b);
        }else if(type == '-'){
            cin >> a;
        }else if(type == '?'){
            cin >> a >> b;
            coords.insert(a);
            coords.insert(b);
        }
    }
}qrys[mxN];

void solve(){
    seg.init();
    iden_id = 1;
    coords.clear();
    iden.clear();
    int n;
    cin >> n;
    rep(i, n){
        qrys[i].read(i);
    }
    map<int, int> mp;
    int N = 0;
    for(int v : coords){
        mp[v] = N++; 
    }
    
    rep(i, n){
        QRY &qi = qrys[i];
        if(qi.type == '+'){
            if(mp[qi.a] <= mp[qi.b]-1){
                seg.add(mp[qi.a], mp[qi.b]-1, 0, N, 1, qi.h);
            }
        }else if(qi.type == '-'){
            QRY &qi2 = qrys[iden[qi.a]];
            if(mp[qi2.a] <= mp[qi2.b]-1){
                seg.erase(mp[qi2.a], mp[qi2.b]-1, 0, N, 1, qi2.h);
            }
        }else if(qi.type == '?'){
            if(mp[qi.a] <= mp[qi.b]-1){
                cout << seg.qry(mp[qi.a], mp[qi.b]-1, 0, N, 1) << "\n";
            }else{
                cout << "0\n";
            }
        }
    }
}

signed main(){
#ifdef _DEBUG
//  freopen("input.txt", "r", stdin);
//  freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
