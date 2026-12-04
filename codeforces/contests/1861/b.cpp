// 1861B - Two Binary Strings
// https://codeforces.com/contest/1861/problem/B
// Accepted: https://codeforces.com/contest/1861/submission/221295893

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>
 
const int mxN = 3e5+5, M = 1e9+7; 

vector<int> f[5005];
bool dp[5005];

void solve(){
    memset(dp, 0, sizeof(dp));
    rep(i, 5005){
        f[i].clear();
    }
    string a, b;
    cin >> a >> b;
    int n = a.size();
    for(int i = 0; i<n; ++i){
        for(int j = i; j<n; ++j){
            if(a[i] == b[i] && a[j] == b[j] && a[i] == a[j]){
                f[j].push_back(i);
            }
        }
    }
    rep(i, n){
        for(int v : f[i]){
            if(v == 0){
                dp[i] = true;
            }else{
                dp[i] |= dp[v-1];
            }
        }
    }
    cout << (dp[n-1]?"YES\n":"NO\n");
}
 
int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
