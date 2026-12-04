// 1415D - XOR-gun
// https://codeforces.com/contest/1415/problem/D
// Accepted: https://codeforces.com/contest/1415/submission/317523817

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e4+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    if(n > 70){
        cout << "1\n";
        return;
    }
    int ans = 1e9;
    for(int i = 0; i<n; ++i){
        for(int j = i+2; j<n; ++j){
            for(int k = i; k<j; ++k){
                ll val1 = 0;
                for(int b = i; b<=k; ++b){
                    val1 ^= a[b];
                }
                ll val2 = 0;
                for(int b = k+1; b<=j; ++b){
                    val2 ^= a[b];
                }
                if(val1 > val2){
                    ans = min(ans, j-i-1);
                }
            }
        }
    }
    if(ans > 1e8){
        cout << "-1\n";
    }else{
        cout << ans << "\n";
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
