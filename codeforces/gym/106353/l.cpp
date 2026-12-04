// 106353L - Last Christmas
// https://codeforces.com/gym/106353/problem/L
// Accepted: https://codeforces.com/gym/106353/submission/397246208

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    map<string, vector<int>> mp;
    vector<int> st(11, 0);
    cin >> n;
    rep(i, n){
        rep(j, 10){
            string s;
            cin >> s;
            if(!mp.count(s)) mp[s] = st;
            mp[s][0]--;
            mp[s][j+1]--;
        }
    }
    vector<vector<int>> v;
    for(auto [x, y] : mp){
        v.push_back(y);
    }
    sort(v.begin(), v.end());
    if(v.size() == 1){
        for(auto [x, y] : mp){
            cout << x << "\n";
            return;
        }
    }else{
        if(v[0] == v[1]){
            cout << "tie\n";
        }else{
            for(auto [x, y] : mp){
                if(y == v[0]){
                    cout << x << "\n";
                    return;
                }
            } 
        }
    }
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
