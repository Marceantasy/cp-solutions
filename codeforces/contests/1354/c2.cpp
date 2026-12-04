// 1354C2 - Not So Simple Polygon Embedding
// https://codeforces.com/contest/1354/problem/C2
// Accepted: https://codeforces.com/contest/1354/submission/308728495

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353;
const double PI = acos(-1);

void solve(){
    double n;
    cin >> n;
    double ans = cos(PI/(4*n))/sin(PI/(2*n));
    cout << ans << "\n";
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(9);
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
