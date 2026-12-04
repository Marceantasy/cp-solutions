// 2149C - MEX rose
// https://codeforces.com/contest/2149/problem/C
// Accepted: https://codeforces.com/contest/2149/submission/340397929

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7;
 
void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> freq(n+1, 0);
    rep(i, n){
        int x;
        cin >> x;
        freq[x]++;
    }
    int cnt = 0;
    rep(i, k){
        cnt += (freq[i] == 0);
    }
    int cntk = freq[k];
    cout << max(cntk, cnt) << "\n";
}
 
int main(){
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
