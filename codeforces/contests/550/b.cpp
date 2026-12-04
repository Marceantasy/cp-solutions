// 550B - Preparing Olympiad
// https://codeforces.com/contest/550/problem/B
// Accepted: https://codeforces.com/contest/550/submission/118231166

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

    int n, l, r, x; 
    cin >> n >> l >> r >> x; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    int ans = 0; 
    for(int i = 0; i<(1<<n); ++i){
        if(__builtin_popcount(i) < 2){
            continue; 
        }
        int mx = 0, mn = 1e9, s = 0;
        for(int bit = 0; bit<n; ++bit){
            if(i & (1 << bit)){
                s+=a[bit];
                mx = max(mx, a[bit]); 
                mn = min(mn, a[bit]); 
            }
        } 
        if(s>=l && s<=r && mx-mn >= x){
            ans++; 
        }
    }
    cout << ans;

}
