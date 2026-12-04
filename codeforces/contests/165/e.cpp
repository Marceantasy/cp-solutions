// 165E - Compatible Numbers
// https://codeforces.com/contest/165/problem/E
// Accepted: https://codeforces.com/contest/165/submission/242914222

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 705, M = 1e9+7;
int dp[(1<<22)+5];

// struct SEG{
//     int mn[4*mxN];
//     void init(){ 
//         memset(mn, 0, sizeof(mn));
//     }
//     void upd(int l1, int r1, int l2, int r2, int i, ll val){
//         if(l2 > r1 || r2 < l1) return;
//         if(l1 <= l2 && r2 <= r1){
//             mn[i] = val;
//             return;
//         }
//         int m2 = (l2+r2)
//     }
// }seg, seg2;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n;
    cin >> n;
    vector<int> a(n);
    memset(dp, -1, sizeof(dp));
    rep(i, n){
        cin >> a[i];
        dp[a[i]] = a[i];
    }
    for(int mask = 0; mask<(1<<22); ++mask){
        for(int bit = 0; bit<22; ++bit){
            if(mask & (1<<bit)){
                if(dp[mask^(1<<bit)] != -1){
                    dp[mask] = dp[mask^(1<<bit)];
                }
            }
        }
    }
    rep(i, n){
        cout << dp[a[i]^((1<<22)-1)] << " ";
    }

    
}
