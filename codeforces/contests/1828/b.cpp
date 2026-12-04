// 1828B - Permutation Swap
// https://codeforces.com/contest/1828/problem/B
// Accepted: https://codeforces.com/contest/1828/submission/205861333

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n;
    cin >> n;
    int ans = -1;
    rep(i, n){
        int x;
        cin >> x;
        if(x == i+1) continue;
        if(ans == -1){
            ans = abs(i+1-x);
        }else{
            ans = __gcd(ans, abs(i+1-x));
        }
    }
    cout << ans << "\n"; 
}

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }    
}
