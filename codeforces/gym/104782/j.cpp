// 104782J - Parallelogram
// https://codeforces.com/gym/104782/problem/J
// Accepted: https://codeforces.com/gym/104782/submission/248769828

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

void solve(){
    int n;
    cin >> n;
    vector<int> freq(n+1, 0);
    rep(i, n){
        int x;
        cin >> x;
        freq[x]++;
    }
    int ans = 0;
    rep(i, n+1){
        ans += freq[i]/2;
    }
    cout << (ans >= 2 ? "YES\n" : "NO\n");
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
