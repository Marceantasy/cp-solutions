// 1927B - Following the String
// https://codeforces.com/contest/1927/problem/B
// Accepted: https://codeforces.com/contest/1927/submission/245098475

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), f(26, 0);
    rep(i,n){
        cin >>a[i];
        for(char c = 'a'; c<='z'; ++c){
            if(f[c-'a'] == a[i]){
                cout << c;
                f[c-'a']++;
                break;
            }
        }
    }
    cout << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
