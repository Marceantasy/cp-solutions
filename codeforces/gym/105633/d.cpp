// 105633D - Tree Generators
// https://codeforces.com/gym/105633/problem/D
// Accepted: https://codeforces.com/gym/105633/submission/364241743

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 7e5+5, M = 998244353;
ll L[2][mxN], R[2][mxN];

void solve(){
    string s1, s2;
    cin >> s1 >> s2;

    int act = 0;
    vector<pair<int, int>> stk;
    rep(i, s1.size()){
        if(s1[i] == '1'){
            act++;
            stk.push_back({act, act});
        }else if(s1[i] == ')'){
            pair<int, int> ri = stk.back();
            stk.pop_back();
            pair<int, int> le = stk.back();
            stk.pop_back();

            L[0][le.second] = le.first;
            R[0][le.second] = ri.second;
            stk.push_back({L[0][le.second], R[0][le.second]});
        }
    }

    act = 0;
    stk.clear();
    rep(i, s2.size()){
        if(s2[i] == '1'){
            act++;
            stk.push_back({act, act});
        }else if(s2[i] == ')'){
            pair<int, int> ri = stk.back();
            stk.pop_back();
            pair<int, int> le = stk.back();
            stk.pop_back();

            L[1][le.second] = le.first;
            R[1][le.second] = ri.second;
            stk.push_back({L[1][le.second], R[1][le.second]});
        }
    }

    ll ans = 1;
    for(ll i = 1; i<act; ++i){
        ll l_rng = max(0LL, i - max(L[0][i], L[1][i])+1);
        ll r_rng = max(0LL, min(R[0][i], R[1][i]) - i);

        ans *= l_rng;
        ans %= M;
        ans *= r_rng;
        ans %= M;
    }
    cout << ans << "\n";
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
