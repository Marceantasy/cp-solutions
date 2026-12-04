// 104375B - Bucket storing
// https://codeforces.com/gym/104375/problem/B
// Accepted: https://codeforces.com/gym/104375/submission/249670745

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 2e5+5, MOD = 1e9+7;

void solve(){
    int n, k, l;
    cin >> n >> k >> l;
    cout << (n*k+l-1)/l << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
