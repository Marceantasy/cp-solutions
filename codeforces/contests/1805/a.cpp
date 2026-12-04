// 1805A - We Need the Zero
// https://codeforces.com/contest/1805/problem/A
// Accepted: https://codeforces.com/contest/1805/submission/200394359

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    int ans = 0;
    for(int bit = 0; bit<8; ++bit){
        int cnt1 = 0, cnt2 = 0;
        rep(i, n){
            if(a[i] & (1<<bit)){
                cnt1++;
            }else{
                cnt2++;
            }
        }
        if(cnt1%2 == 1 && cnt2%2 == 1){
            cout << "-1\n";
            return;
        }
        if(cnt2%2 == 0){
            ans += (1<<bit);
        }
    }
    cout << ans << "\n";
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
