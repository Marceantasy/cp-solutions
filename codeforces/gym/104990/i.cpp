// 104990I - Inspecting Spells
// https://codeforces.com/gym/104990/problem/I
// Accepted: https://codeforces.com/gym/104990/submission/248664707

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e3+5, MOD = 1e9+7;
bool dp[3][mxN];

struct RH
{
    // choose base B random to avoid hacks 33 37 41
    // randomize V(s[i])
    int B = 1777771, M[2] = {999727999, 1070777777}, P[2] = {325255434, 10018302};
    vl H[2], I[2];
    RH(string &s){
        int N = s.size(); rep(k, 2){
            H[k].resize(N + 1), I[k].resize(N + 1);
            H[k][0] = 0, I[k][0] = 1; ll b = 1;
            rep(i, N + 1) if (i){
                H[k][i] = (H[k][i - 1] + b * s[i - 1]) % M[k];
                I[k][i] = (1LL * I[k][i - 1] * P[k]) % M[k];
                b = (b * B) % M[k];
            }
        }
    }
    ll get(int l, int r){ // inclusive - exclusive
        ll h0 = (H[0][r] - H[0][l] + M[0]) % M[0];
        h0 = (1LL * h0 * I[0][l]) % M[0];
        ll h1 = (H[1][r] - H[1][r] + M[1]) % M[1];
        h1 = (1LL * h1 * I[1][l]) % M[1];
        return (h0 << 32) | h1;
    }
};


void solve(){
    memset(dp, 0, sizeof(dp));
    int n;
    cin >> n;
    vector<RH> rh;
    vector<string> fs;
    rep(i, n){
        string s;
        cin >> s;
        fs.push_back(s);
        RH fff(s);
        rh.push_back(fff);
    }
    string s;
    cin >> s;
    reverse(s.begin(), s.end());
    s.push_back('-');
    reverse(s.begin(), s.end());
    RH word(s);
    int wsz = s.size();
    dp[0][0] = dp[1][0] = dp[2][0] = 1;
    for(int i = 1; i<wsz; ++i){
        for(int j = 0; j<n; ++j){
            if(fs[j].size() <= i && rh[j].get(0, fs[j].size()) == word.get(i-(int)fs[j].size()+1, i+1)){
                dp[1][i] |= dp[0][i-fs[j].size()];
                dp[1][i] |= dp[1][i-fs[j].size()];
            }
            if(fs[j].size() >= i && rh[j].get(fs[j].size() - i, fs[j].size()) == word.get(1, i+1)){
                dp[0][i] = 1;
            }
            if(fs[j].size() >= wsz-i && rh[j].get(0, wsz-i) == word.get(i, wsz)){
                dp[2][i] |= dp[1][i-1];
                dp[2][i] |= dp[0][i-1];
            }
        }
    }
    cout << (dp[0][wsz-1] || dp[1][wsz-1] || dp[2][wsz-1] ? "YES" : "NO") << "\n";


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
