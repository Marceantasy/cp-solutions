// 1944C - MEX Game 1
// https://codeforces.com/contest/1944/problem/C
// Accepted: https://codeforces.com/contest/1944/submission/251723980

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), freq(n+1, 0);
    rep(i, n){
        cin >> a[i];
        freq[a[i]]++;
    }
    vector<int> f;
    int neck = 1e9;
    for(int x = 0; x<=n; ++x){
        if(freq[x] == 0){
            neck = min(neck , x);
        }else if(freq[x] == 1){
            f.push_back(x);
        }
    }
    cout << min(min(neck, (f.size() >= 2 ? f[1] : (int)1e9)), n) << "\n";
}

 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
