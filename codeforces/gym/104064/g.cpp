// 104064G - Glossary Arrangement
// https://codeforces.com/gym/104064/problem/G
// Accepted: https://codeforces.com/gym/104064/submission/195490590

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a ,b) for(int i = (int)a; i<(int)b; ++i)

const int mxN = 5005, M = 1e9+7;
int n, w, dp[mxN], go[mxN], opt[mxN], maxi[mxN];
string s[mxN];

void f(int k){
    memset(dp, 0x3f, sizeof(dp));
    memset(opt, -1, sizeof(opt));
    dp[0] = 0;
    opt[0] = 0;
    for(int i = 1; i<=n; ++i){
        int flag = 0;
        for(int j = i, kk = k; kk && j>0; --kk, --j){
            flag = max(flag, (int)s[j].size());
            if(dp[i] > dp[j-1] + flag){
                dp[i] = dp[j-1] + flag;
                opt[i] = opt[j-1]+1;
                go[i] = j-1;
                maxi[i] = flag;
            }
        }
    }
}

void solve(){
    cin >> n >> w;
    for(int i = 1; i<=n; ++i){
        cin >> s[i]; 
    }
    int l = 1, r = n;
    while(l != r){
        int m = (l+r)/2;
        f(m);
        /*
        cout << m << "\n";
        for(int i = 0; i<=n; ++i){
            cout << dp[i] << " ";
        }
        cout << "\n";
        for(int i = 0; i<=n; ++i){
            cout << opt[i] << " ";
        }
        cout << "\n";
        */
        if(dp[n]+opt[n]-1 > w) l = m+1;
        else r = m;
    }
    f(l);
    cout << l << " " << opt[n] << "\n";
    vector<int> len(opt[n]);
    int ff = n;
    int cnt = opt[n]-1;
    vector<int> fff;
    while(ff>0){
        fff.push_back(ff-go[ff]);
        len[cnt--] = maxi[ff];
        ff = go[ff];
    } 
    reverse(fff.begin(), fff.end());
    rep(i, opt[n]){
        cout << len[i] << " ";
    }
    cout << "\n";
    cnt = 1;
    vector<vector<string>> ans(l, vector<string>(opt[n], ""));
    for(int i = 0; i<opt[n]; ++i){
        for(int j = 0; j<l; ++j){
            if(j<fff[i]) ans[j][i] = s[cnt++];
            while(ans[j][i].size() < len[i]) ans[j][i] += ' ';
        }
    }
    rep(i, l){
        rep(j, opt[n]){
            cout << ans[i][j] << " ";
        }
        cout << "\n";
    }
}

int main(){
/*
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
*/
    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
