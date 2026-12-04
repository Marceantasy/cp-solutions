// 2210D - A Simple RBS Problem
// https://codeforces.com/contest/2210/problem/D
// Accepted: https://codeforces.com/contest/2210/submission/368757561

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    string s, t;
    cin >> s >> t;
    vector<int> ris(n), rit(n);
    int cnt1 = 0, cnt2 = 0;
    rep(i, n){
        if(i != n-1){
            cnt1 += (s[i] == '(' && s[i+1] == ')');
            cnt2 += (t[i] == '(' && t[i+1] == ')');
        }
    }

    if(cnt1 != cnt2){
        cout << "NO\n";
        return;
    }

    cnt1 = 0;
    cnt2 = 0;
    vector<int> stk;
    rep(i, n){
        if(s[i] == '(') stk.push_back(i);
        else{
            ris[stk.back()] = i;
            stk.pop_back();
        }
    }
    rep(i, n){
        if(t[i] == '(') stk.push_back(i);
        else{
            rit[stk.back()] = i;
            stk.pop_back();
        }
    }

    int idx = 0;
    while(idx < n/2 && ris[idx] == n-idx-1){
        idx++;
        cnt1++;
    }
    idx = 0;
    while(idx < n/2 && rit[idx] == n-idx-1){
        idx++;
        cnt2++;
    }

    if(cnt1 != cnt2){
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
