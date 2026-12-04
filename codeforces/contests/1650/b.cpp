// 1650B - DIV + MOD
// https://codeforces.com/contest/1650/problem/B
// Accepted: https://codeforces.com/contest/1650/submission/148849030

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

ll f(ll val, ll a){
    return (val/a) + (val%a);
}

void solve(){
    ll l, r, a; 
    cin >> l >> r >> a;
    if(a == 1 || a > r){
        cout << r << "\n";
        return;
    }
    ll val = a-1;
    ll cnt = (r-val)/a;
    ll num = cnt*a+val;
    if(num >= l && num <= r){
        cout << f(num, a) << "\n";
        return;
    }
    if(f(l, a) > f(r, a)){
        cout << f(l, a) << "\n";
    }else{
        cout << f(r, a) << "\n";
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
