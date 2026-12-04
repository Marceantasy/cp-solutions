// 2112A - Race
// https://codeforces.com/contest/2112/problem/A
// Accepted: https://codeforces.com/contest/2112/submission/325702066

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int a, x, y;
    cin >> a >> x >> y;
    if(a > x && a > y){
        cout << "YES\n";
    }else if(a < x && a < y){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while(T--){
        solve();
    }
}
