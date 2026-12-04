// 102215K - Deck Sorting
// https://codeforces.com/gym/102215/problem/K
// Accepted: https://codeforces.com/gym/102215/submission/249221770

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1005;
int vis[mxN];

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    string ff = "BGR";
    bool ok = false;
    do{
        vector<int> freq(3, 0);
        memset(vis, 0, sizeof(vis));
        rep(i, n){
            rep(j , 3){
                freq[j] += (s[i] == ff[j]);
            }
        }
        rep(i, n){
            if(s[i] == ff[1] && !freq[2]){
                vis[i] = 1;
            }
            if(s[i] == ff[2]){
                vis[i] = 1;
                freq[2]--;
            }
        }
        for(int i = n-1; i>=0; --i){
            if(s[i] == ff[1] && !freq[0]){
                vis[i] = 1;
            }
            if(s[i] == ff[0]){
                vis[i] = 1;
                freq[0]--;
            }
        }
        int sum = 0;
        rep(i, n){
            sum += vis[i];
        }
        ok |= (sum == n);
    }while(next_permutation(ff.begin(), ff.end()));

    cout << (ok ? "YES\n" : "NO\n");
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
