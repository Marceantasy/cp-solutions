// 104777M - Treasure Chest
// https://codeforces.com/gym/104777/problem/M
// Accepted: https://codeforces.com/gym/104777/submission/249532519

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;

void solve(){
    int a, b, k;
    cin >> a >> b >> k;
    if(b <= a){
        cout << a << "\n";
    }else{
        cout << b + (b-(min(b, a+k))) << "\n";
    }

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
