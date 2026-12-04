// 1555A - PizzaForces
// https://codeforces.com/contest/1555/problem/A
// Accepted: https://codeforces.com/contest/1555/submission/124301674

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t; 
    cin >> t; 
    while(t--){
        ll n; 
        cin >> n;
        int sob = 0;
        ll ans = 0;
        if(n > 120){
            n-=120;
            sob = 120 + (n%120);
            ans = 300*(n/120);
            ll comp = 1e18;
            for(ll i = 0; i<=41; ++i){
                for(ll j = 0; j<=31; ++j){
                    for(ll k = 0; k<=25; ++k){
                        if((6*i) + (8*j) + (10*k) >= sob){
                            comp = min(comp, (15*i) + (20*j) + (25*k));
                        }
                    }
                }
            }
            ans += comp;
        }else{
            ans = 1e18;
            for(ll i = 0; i<30; ++i){
                for(ll j = 0; j<30; ++j){
                    for(ll k = 0; k<30; ++k){
                        if((6*i) + (8*j) + (10*k) >= n){
                            ans = min(ans, (15*i) + (20*j) + (25*k));
                        }
                    }
                }
            }
        }
        cout << ans << "\n";
    }
}
