// 101667I - Slot Machines
// https://codeforces.com/gym/101667/problem/I
// Accepted: https://codeforces.com/gym/101667/submission/248034599

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, M = 1e9+7;

struct RH
{
    // choose base B random to avoid hacks 33 37 41
    // randomize V(s[i])
    int B = 1777771, M[2] = {999727999, 1070777777}, P[2] = {325255434, 10018302};
    vl H[2], I[2];
    RH(vector<ll> &s){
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
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    RH rh(a);
    pair<int, int> ans = {n-1, 1};
    for(int i = n-2, j = 1; i>=0; --i, ++j){
        if(a[n-1] == a[i]){
            int l = 0, r = i;
            while(l<r){
                int m = (l+r)/2;
                if(rh.get(m, n-j) == rh.get(m+j, n)) r = m;
                else l = m+1;
            }
            // cout << l << " " << j << '\n';
            if(ans.first + ans.second > l + j){
                ans = {l, j}; 
            }
        }
    }
    cout << ans.first << " " << ans.second << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
