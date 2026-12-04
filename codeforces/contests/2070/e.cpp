// 2070E - Game with Binary String
// https://codeforces.com/contest/2070/problem/E
// Accepted: https://codeforces.com/contest/2070/submission/308212585

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 998244353;
ll pref[mxN], n, f[4*mxN];

void solve(){
    string s;
    cin >> n >> s;
    pref[0] = 3*n;
    for(int i = 1; i<=n; ++i){
        pref[i] = pref[i-1] + (s[i-1] == '1' ? -3 : 1);
    }
    ll ans = 0, sum = 0;
    memset(f, 0, sizeof(f));
    for(int i = 0, j = 3*n; i<=n; ++i){
        if(pref[i] + 1 <= 4*n) ans += f[pref[i]+1];
        ll lim = max(-1LL, pref[i]-2);
        while(j<lim) sum += f[++j];
        while(j>lim) sum -= f[j--];
        
        f[pref[i]]++;
        ans += sum;
        if(pref[i] <= j) sum++;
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
