// 2022B - Kar Salesman
// https://codeforces.com/contest/2022/problem/B
// Accepted: https://codeforces.com/contest/2022/submission/285717193

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    ll n, x;
    cin >> n >> x;
    vector<ll> a(n);
    ll sum = 0;
    rep(i, n){
        cin >> a[i];
        sum += a[i];
    }
    if(x == 1){
        cout << sum << "\n";
        return;
    }
    sort(a.rbegin(), a.rend());
    sum -= a[0];
    if(a[0] *(x-1) > sum){
        cout << a[0] << "\n";
    }else{
        cout << (sum+a[0]+x-1)/x << "\n";
    }
    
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
