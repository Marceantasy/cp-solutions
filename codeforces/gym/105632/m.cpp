// 105632M - Rejection Sampling
// https://codeforces.com/gym/105632/problem/M
// Accepted: https://codeforces.com/gym/105632/submission/339013006

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7; 
const long double EPS = 1e-9;
long double a[mxN];
int n, k;

bool f(long double x){
    long double res = 0;
    rep(i, n){
        res += a[i]/(a[i]+x);
    }
    return res >= k;
}

void solve(){
    cin >> n >> k;
    rep(i, n) cin >> a[i];

    long double l = 0, r = 1e18; 
    rep(_, 500){
        long double m = (l+r)/2.0;
        if(f(m)) l = m;
        else r = m;
    }
    rep(i, n){
        cout << a[i]/(a[i]+l) << "\n";
    }


}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(10);
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
