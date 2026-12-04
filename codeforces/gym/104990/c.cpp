// 104990C - Counting Relative Lists
// https://codeforces.com/gym/104990/problem/C
// Accepted: https://codeforces.com/gym/104990/submission/248658712

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 1e5+5, MOD = 1e9+7;

struct Mat {
    vector<vl> vec;
    Mat(): vec(1, vl(1, 0)) {}
    Mat(int n): vec(n, vl(n) ) {}
    Mat(int n, int m): vec(n, vl(m, 0) ) {}
    vl &operator[](int f){ return vec[f]; }
    const vl &operator[](int f) const { return vec[f]; }
    int size() const { return vec.size(); }
};

Mat operator *(Mat A, Mat B) {
    int n = A.size(), m = A[0].size(), t = B[0].size();
    Mat ans(n, t);
    rep(i, n) rep(j, t) rep(k, m)
        ans[i][j] = (ans[i][j] + A[i][k] * B[k][j] % MOD) % MOD;
    return ans;
}

Mat expmat(Mat A, ll e){
    int n = A.size();
    Mat Ans(n); rep(i, n) Ans[i][i] = 1;
    while(e){
        if(e&1) Ans = Ans*A;
        A = A*A; e >>= 1;
    }
    return Ans;
}

void solve(){
    ll n, m;
    cin >> n >> m;
    if(n == 1){
        cout << m << "\n";
        return;
    }
    Mat a(m+1, m+1);
    for(int i = 1; i<=m; ++i){
        for(int j = 1; j<=m; ++j){
            a[i][j] = (__gcd(i, j) == 1);
        }
    }
    Mat ans = expmat(a, n-1);
    ll cnt = 0;
    for(int i = 1; i<=m; ++i){
        for(int j = 1; j<=m; ++j){
            cnt += ans[i][j];
            cnt %= MOD;
        }
    }
    cout << cnt << "\n";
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
