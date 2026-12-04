// 104064L - Lucky Shirt
// https://codeforces.com/gym/104064/problem/L
// Accepted: https://codeforces.com/gym/104064/submission/195498165

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a ,b) for(int i = (int)a; i<(int)b; ++i)

const int mxN = 1e6+5, M = 1e9+7;
long double n, i, k;

void solve(){
    cin >> n >> i >> k;
    long double ans = i*(pow((i-1.0)/n, k));
    for(long double x = i; x<=n; ++x){
        ans += ((x+1.0)/2) * (pow(x/n, k) - pow((x-1)/n, k));
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(12);
    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
