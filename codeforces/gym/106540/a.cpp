// 106540A - A simple problem
// https://codeforces.com/gym/106540/problem/A
// Accepted: https://codeforces.com/gym/106540/submission/378390931

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define fore(i, a, b) for(int i = (int)a; i<(int)b; ++i)
// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

vector<int> kmppre(string& t){ // r[i]: longest border of t[0,i)
	vector<int> r(t.size()+1);r[0]=-1;
	int j=-1;
	fore(i,0,t.size()){
		while(j>=0&&t[i]!=t[j])j=r[j];
		r[i+1]=++j;
	}
	return r;
}

void solve(){
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    vector<int> kmp = kmppre(s);
    vector<ll> dp(k+1, 0);
    set<int> movs;
    for(int i = 1; i<=n; ++i){
        if(kmp[i] == 0) movs.insert(i);
    }
    dp[0] = 1;
    for(int i = 1; i<=k; ++i){
        for(int v : movs){
            if(v <= i){
                dp[i] += dp[i-v];
                dp[i] %= M;
            }
        }
    }
    cout << dp[k] << "\n";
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
