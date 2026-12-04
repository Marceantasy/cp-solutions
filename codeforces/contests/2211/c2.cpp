// 2211C2 - Equal Multisets (Hard Version)
// https://codeforces.com/contest/2211/problem/C2
// Accepted: https://codeforces.com/contest/2211/submission/368548427

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 676767677;

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n), freqa(n+1, 0), freqb(n+1, 0);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
 
    bool ans = true;
    rep(j, k){
        int cas = 1;
        for(int i = j+k; i<n; i+=k){
            if(a[i] != a[j]){
                cas = 0;
                break;
            }
        }
        if(!cas){
            for(int i = j; i<n; i+=k){
                if(b[i] == -1) continue;
                if(b[i] != a[i]){
                    ans = false;
                    break;
                }
            }
        }else{
            freqa[a[j]]++;
            int f = -1;
            for(int i = j; i<n; i+=k){
                if(b[i] == -1) continue;
                if(f != -1 && f != b[i]){
                    ans = false;
                }
                f = b[i];
                
            }
            if(f != -1){
                freqb[f]++;
            }
        }
    }

    if(!ans){
        cout << "NO\n";
        return;
    }

    for(int x = 1; x<=n; ++x){
        if(freqb[x] > freqa[x]) ans = false;
    }
    cout << (ans ? "YES\n" : "NO\n");
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
