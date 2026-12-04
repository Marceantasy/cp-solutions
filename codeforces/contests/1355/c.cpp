// 1355C - Count Triangles
// https://codeforces.com/contest/1355/problem/C
// Accepted: https://codeforces.com/contest/1355/submission/304775181

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define pb push_back

const int mxN = 3e6+5, M = 1e9+7; 
ll pref[mxN];


void solve(){
    memset(pref, 0, sizeof(pref));
    int A, B, C, D;
    cin >> A >> B >> C >> D; 
    for(int x = A; x<=B; ++x){
        pref[x+B] += 1;
        pref[x+C+1] -= 1;
    }
    ll ans = 0;
    for(int i = 1; i<3e6+5; ++i) pref[i] += pref[i-1];
    for(int i = 1; i<3e6+5; ++i) pref[i] += pref[i-1];
    for(int z = C; z<=D; ++z){
        ans += pref[(ll)3e6+1] - pref[z];
    }
    cout << ans << "\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
