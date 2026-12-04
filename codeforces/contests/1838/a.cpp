// 1838A - Blackboard List
// https://codeforces.com/contest/1838/problem/A
// Accepted: https://codeforces.com/contest/1838/submission/208441588

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define mat vector<vector<ll>>

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    ll neg = 0;
    ll mx = 0;
    rep(i, n){
        ll x;
        cin >> x;
        if(x < 0) neg = x;
        mx = max(mx, x);
    }
    if(neg != 0){
        cout << neg;
    }else{
        cout << mx;
    }
    cout << '\n';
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
