// 1861D - Sorting By Multiplication
// https://codeforces.com/contest/1861/problem/D
// Accepted: https://codeforces.com/contest/1861/submission/221343410

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>
 
const int mxN = 2e5+5, M = 1e9+7; 

int dp1[mxN], dp2[mxN];

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    dp1[0] = 0;
    dp2[n-1] = 0;
    for(int i = 1; i<n; ++i){
        dp1[i] = dp1[i-1];
        if(a[i] >= a[i-1]){
            dp1[i]++;
        }
    }
    for(int i = n-2; i>=0; --i){
        dp2[i] = dp2[i+1];
        if(a[i] >= a[i+1]){
            dp2[i]++;
        }
    }
    int ans = min(dp1[n-1]+1, dp2[0]);
    for(int i = 0; i<n-1; ++i){
        ans = min(ans, dp1[i]+1+dp2[i+1]);
    }
    cout << ans << "\n";
    // int ans = 0, f1;
    // pair<int, int> fff;
    // bool doit = true;
    // int fidx = 0;
    // int fles = 0, fg = 0;
    // for(int i = 1; i<n; ++i){
    //     if(a[i] >= a[i-1]){
    //         fles++;
    //     }else{
    //         fg++;
    //     }
    //     if(a[i] < a[i-1] && doit){
    //         fidx = i-1;
    //         doit = false;
    //         int cnt = 1;
    //         while(i < n && a[i] < a[i-1]){
    //             cnt++;
    //             i++;
    //         }
    //         ans += min(cnt+)
    //     }
    // }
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
