// 103185C - Crisis at the Wedding
// https://codeforces.com/gym/103185/problem/C
// Accepted: https://codeforces.com/gym/103185/submission/245537124

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define int ll
const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    ll sum = 0;
    rep(i, n){
        cin >> a[i];
        sum += a[i];
    }
    vector<int> b = a;
    int ans1 = 0;
    for(int i = 0, cnt = 0, carry = 0; cnt < 5*n; ++cnt, ++i){
        i%=n;
        ans1 += carry;
        if(a[i] >= sum/n){
            carry += a[i] - sum/n;
            a[i] = sum/n; 
        }else{
            int val = sum/n - a[i];
            a[i] += min(carry, val);
            carry -= min(carry, val);
        }
    }
    int ans2 = 0;
    for(int i = 0, cnt = 0, carry = 0; cnt < 5*n; ++cnt, --i){
        i+=n;
        i%=n;
        ans2 += carry;
        if(b[i] >= sum/n){
            carry += b[i] - sum/n;
            b[i] = sum/n; 
        }else{
            int val = sum/n - b[i];
            b[i] += min(carry, val);
            carry -= min(carry, val);
        }
    }
    cout << min(ans1, ans2) << "\n";

}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    
    int t = 1;
    while(t--){
        solve();
    }
}
