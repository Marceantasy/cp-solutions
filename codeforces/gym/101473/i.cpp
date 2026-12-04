// 101473I - Patches
// https://codeforces.com/gym/101473/problem/I
// Accepted: https://codeforces.com/gym/101473/submission/180696695

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 
ll dis[2005], dp[2005];
int n, c, N; 
ll t1, t2; 

ll f(int first, ll s){
    int id = upper_bound(dis, dis+N, s)-dis;
    if(id-first >= n) return 0;
    if(dp[id] != -1) return dp[id];
    
    dp[id] = min(t1+f(first, t1+dis[id]), t2+f(first, t2+dis[id]));
    return dp[id];
}

void solve(){
    int ans = 0;
    cin >> n >> c >> t1 >> t2; 
    for(int i = 0; i<n; ++i){
        cin >> dis[i];
    }
    N = 2*n; 
    ans = c; 
    for(int i = n; i<=2*n; ++i){
        dis[i] = dis[i-n]+c;
    }
    for(int i = 0; i<n; ++i){
        memset(dp, -1, sizeof(dp));
        int flag = f(i, dis[i]-1);
        ans = min(ans, flag);
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
