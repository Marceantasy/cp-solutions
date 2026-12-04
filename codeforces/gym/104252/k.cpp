// 104252K - Kind Baker
// https://codeforces.com/gym/104252/problem/K
// Accepted: https://codeforces.com/gym/104252/submission/343056713

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 1e6+5, M = 1e9+7;


void solve(){
    int K;
    cin >> K;
    if(K == 1){
        cout << "0\n";
        return;
    }
    int ans = 31 - __builtin_clz(K) + (__builtin_popcount(K) == 1 ? 0 : 1);

    vector<pair<int, int>> usables;
    vector<vector<pair<int, int>>> cells(ans, vector<pair<int, int>>());
    int cnt = 0;
    for(int i = 2; i<=100 && cnt < 4500; ){
        for(int j = 2; j<=100 && cnt < 4500; ++j){
            usables.push_back({i, j});
            cnt++;
        }
        ++i;
        for(int j = 2; j<=100 && cnt < 4500; ++j){
            usables.push_back({i, j});
            cnt++;
        }
        i+=2;
    }

    for(int x = 0; x < ans; ++x){
        for(int i = 1; i<=95; i+=3){
            for(int j = 1; j<=100; ++j){
                cells[x].push_back({i, j});
            }
            cells[x].push_back({i+1, 1});
            cells[x].push_back({i+2, 1});
        }
    }

    for(int i = 0; i<K-1; ++i){
        for(int bit = 0; bit < ans; ++bit){
            if(i & (1<<bit)){
                cells[bit].push_back(usables[i]);
            }
        }
    }
    cout << ans << "\n";
    for(int x = 0; x < ans; ++x){
        cout << cells[x].size() << " ";
        for(pair<int, int> v : cells[x]){
            cout << v.first << " " << v.second << " ";
        }
        cout << "\n";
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
    while(T--){
        solve();
    }
}
