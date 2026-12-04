// 105588D - Dolls
// https://codeforces.com/gym/105588/problem/D
// Accepted: https://codeforces.com/gym/105588/submission/353261795

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)
#define ld long double
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 1e5+5, M = 998244353;
int a[mxN];
int id[mxN];

int sim(pair<int, int> x, pair<int, int> y){
    return x.second+1 == y.first || y.second+1 == x.first;
}

pair<int, int> comb(pair<int, int> x, pair<int, int> y){
    return {min(x.first, y.first), max(x.second, y.second)};
}

bool f(int l, int r){
    int m = r-l+1;
    vector<int> vals;
    vals.reserve(m);
    for(int i = l; i<=r; ++i){
        vals.push_back(a[i]);
    }
    sort(vals.begin(), vals.end());
    
    vector<pair<int, int>> b(m);
    for(int i = l, j = 0; i<=r; ++i, ++j){
        b[j] = {id[a[i]], id[a[i]]};
    }
    vector<pair<int, int>> stk;
    stk.reserve(m);
    for(int i = l; i<=r; ++i){
        int rk = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin();
        pair<int, int> cur = {rk, rk};
        while(stk.size()){
            pair<int, int> tp = stk.back();
            if(sim(cur, tp)){
                cur = comb(cur, tp);
                stk.pop_back();
            }else{
                break;
            }
        }
        stk.push_back(cur);
    }
    return stk.size() == 1;
}

void solve(){
    int n;
    cin >> n;
    rep(i, n) cin >> a[i];
    int st = 0;
    int cnt = 0;
    while(st < n){
        cnt++;
        if(st == n-1 || st == n-2) break;
        int k = 1;
        while(st + k < n && f(st, st+k)) k <<= 1;
        int l = st+k/2;
        int r = min(st + k, n-1);
        while(l != r){
            int m = (l+r+1)/2;
            if(f(st, m)){
                l = m;
            }else{
                r = m-1;
            }
        }
        st = l+1;
    }

    cout << n - cnt << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
