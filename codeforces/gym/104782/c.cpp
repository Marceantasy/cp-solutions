// 104782C - Basketball
// https://codeforces.com/gym/104782/problem/C
// Accepted: https://codeforces.com/gym/104782/submission/248770822

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

void solve(){
    ll n;
    cin >> n;
    if(n == 1){
        cout << "No\n";
        return;
    }
    pair<int, int> ans = {0, (n+2)/3};
    if(n%3 == 1){
        ans = {2, ans.second-2};
    }
    if(n%3 == 2){
        ans = {1, ans.second-1};
    }
    cout << ans.first << " " << ans.second << "\n";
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
