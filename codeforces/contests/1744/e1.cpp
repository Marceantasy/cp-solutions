// 1744E1 - Divisible Numbers (easy version)
// https://codeforces.com/contest/1744/problem/E1
// Accepted: https://codeforces.com/contest/1744/submission/176567644

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    ll a, b, c, d; 
    cin >> a >> b >> c >> d; 
    ll mul = a*b; 
    for(ll i = a+1; i<=c; ++i){
        ll flag = mul; 
        ll flag2 = i;
        ll fff = __gcd(flag, i);
        flag /= fff;
        ll j = flag;
        ll l = 0, r = 1e12;
        pair<ll, ll> ans = {-1, -1};
        while(l != r){
            ll m = (l+r+1)/2;
            if(flag2*m > c){
                r = m-1;
            }else{
                l = m;
            }
        }
        ans.first = flag2*l;
        l = 0, r = 1e12;
        while(l != r){
            ll m = (l+r+1)/2;
            if(j*m > d){
                r = m-1;
            }else{
                l = m;
            }
        }
        ans.second = j*l;
        if(ans.first > a && ans.first <= c && ans.second > b && ans.second <= d){
            cout << ans.first << " " << ans.second << "\n";
            return;
        }
    }
    cout << "-1 -1\n";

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
