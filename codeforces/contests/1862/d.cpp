// 1862D - Ice Cream Balls
// https://codeforces.com/contest/1862/problem/D
// Accepted: https://codeforces.com/contest/1862/submission/220244956

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7, mxA = 3e6+5; 
ll n;

ll f(ll m){
    return m*(m-1)/2;
}

void solve(){
    cin >> n;
    ll l = 0, r = (ll)4e9;
    while(l != r){
        ll m = (l+r+1)/2;
        if(f(m) <= n){
            l = m;
        }else{
            r = m-1;
        }
    }
    //cout << f(l) << " " << f(l+1) << '\n';
    //cout << l << " " << f(l) << '\n';
    cout << l+(n-f(l)) << '\n';
}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
