// 1244C - The Football Season
// https://codeforces.com/contest/1244/problem/C
// Accepted: https://codeforces.com/contest/1244/submission/306611611

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    ll n, p, w, d;
    cin >> n >> p >> w >> d;
    for(ll y = 0; y<=w-1; ++y){
        ll con = p-y*d;
        if(con >= 0 && con%w == 0 && con/w + y <= n){
            cout << con/w << " " << y << " " << n-y-con/w << "\n";
            return;
        }
    }
    cout << "-1\n";
}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
