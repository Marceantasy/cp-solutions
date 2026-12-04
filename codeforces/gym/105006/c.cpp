// 105006C - The Corgi Genes
// https://codeforces.com/gym/105006/problem/C
// Accepted: https://codeforces.com/gym/105006/submission/249389765

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(ll i = 0; i<(int)n; ++i)
 
const int mxN = 5e4+5, M =1e9+7;

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    int ans = 0;
    for(int i = 0; i<n; ++i){
        vector<int> freq(26, 0);
        for(int j = i; j<n; ++j){
            freq[s[j]-'a']++;
            if(freq[s[j]-'a'] > 2) break;
            bool can = true;
            for(int k1 = i, k2 = j; k1<=k2; ++k1, --k2){
                can &= (s[k1] == s[k2]);
            }
            ans += can; 
        }
    }
    cout << ans << "\n";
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
