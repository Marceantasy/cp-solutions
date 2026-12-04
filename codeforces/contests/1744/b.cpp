// 1744B - Even-Odd Increments 
// https://codeforces.com/contest/1744/problem/B
// Accepted: https://codeforces.com/contest/1744/submission/176516336

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e5+5, mxO = 80, mxA = 200, M = 1e9+7; 
int n, q, a[mxN];

void solve(){
    cin >> n >> q; 
    ll ans = 0; 
    ll cnt1 = 0, cnt2 = 0; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        ans += a[i];
        if(a[i]%2 == 1){
            cnt1++;
        }else{
            cnt2++;
        }
    }
    while(q--){
        int qt; 
        ll x; 
        cin >> qt >> x; 
        if(qt == 0){
            ans += x*cnt2;
            if(x%2 == 1){
                cnt1 += cnt2; 
                cnt2 = 0;
            }
        }else{
            ans += x*cnt1;
            if(x%2 == 1){
                cnt2 += cnt1; 
                cnt1 = 0;
            }
        }
        cout << ans << "\n";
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
