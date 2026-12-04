// 1949G - Scooter
// https://codeforces.com/contest/1949/problem/G
// Accepted: https://codeforces.com/contest/1949/submission/365025904

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n;
    string s, t;
    cin >> n >> s >> t;
    int need = 0;
    vector<bool> vis(n, 0);
    rep(i, n){
        if(s[i] != '-' && s[i] != t[i]){
            need++;
        }else if(s[i] != '-'){
            vis[i] = true;
        }
    }
    if(need == 0){
        cout << "0\n";
        return;
    }
    vector<string> ans;
    char act = '-';
    while(need){
        if(act != '-'){
            int ok = 0;
            rep(i, n){
                if(!vis[i] && s[i] == act && t[i] != '-'){
                    ans.push_back("DRIVE " + to_string(i+1));
                    ans.push_back("DROPOFF");
                    ans.push_back("PICKUP");
                    act = t[i];
                    vis[i] = 1;
                    need--;
                    ok = 1;
                    break;
                }
            }
            if(ok) continue;
            rep(i, n){
                if(!vis[i] && s[i] == act && t[i] == '-'){
                    ans.push_back("DRIVE " + to_string(i+1));
                    ans.push_back("DROPOFF");
                    act = t[i];
                    vis[i] = 1;
                    need--;
                    ok = 1;
                    break;
                }
            }
            if(ok) continue;
        }

        rep(i, n){
            if(!vis[i] && s[i] == '-' && t[i] != '-'){
                ans.push_back("DRIVE " + to_string(i+1));
                vis[i] = 1;
                if(act != '-') ans.push_back("DROPOFF");
                ans.push_back("PICKUP");
                act = t[i];
                break;
            }
        }
    }

    cout << ans.size() << "\n";
    for(string s : ans){
        cout << s << "\n";
    }

}
 
signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
