// 1954A - Painting the Ribbon
// https://codeforces.com/contest/1954/problem/A
// Accepted: https://codeforces.com/contest/1954/submission/256260983

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n, m, k;
    cin >> n >> m >> k;
    if(m == 1){
        cout << "NO\n";
        return;
    }
    int f = (n+m-1)/m;
    int least = n-f;
    cout << (k >= least ? "NO\n" : "YES\n");
}
 
int main(){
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
