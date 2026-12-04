// 101667H - Rock Paper Scissors
// https://codeforces.com/gym/101667/problem/H
// Accepted: https://codeforces.com/gym/101667/submission/248032426

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = (int)a; i<(int)b; ++i)
#define vl vector<ll>

typedef complex<double> C;
typedef vector<double> vd;


const int mxN = 1e5+5, M = 1e9+7;
#define M_PIl 3.141592653589793238462643383279502884L

void fft(vector<C> &a)
{
    int n = a.size(), L = 31 - __builtin_clz(n);
    static vector<complex<long double>> R(2, 1);
    static vector<C> rt(2, 1);
    for (static int k = 2; k < n; k *= 2)
    {
        R.resize(n);
        rt.resize(n);
        auto x = polar(1.0L, M_PIl / k);
        repx(i, k, 2 * k) rt[i] = R[i] = i & 1 ? R[i / 2] * x : R[i / 2];
    }
    vector<int> rev(n);
    rep(i, n) rev[i] = (rev[i / 2] | (i & 1) << L) / 2;
    rep(i, n) if (i < rev[i]) swap(a[i], a[rev[i]]);
    for (int k = 1; k < n; k *= 2) for (int i = 0; i < n; i += 2 * k) rep(j, k)
    {
        auto x = (double *)&rt[j + k], y = (double *)&a[i + j + k];
        C z(x[0] * y[0] - x[1] * y[1], x[0] * y[1] + x[1] * y[0]);
        a[i + j + k] = a[i + j] - z;
        a[i + j] += z;
    }
}

vd conv(const vl &a, const vl &b)
{
    if (a.empty() || b.empty()) return {};
    vd res(a.size() + b.size() - 1);
    int L = 32 - __builtin_clz(res.size()), n = 1 << L;
    vector<C> in(n), out(n);
    copy(a.begin(), a.end(), in.begin());
    rep(i, b.size()) in[i].imag(b[i]);
    fft(in);
    for (auto &x : in) x *= x;
    rep(i, n) out[i] = in[-i & (n - 1)] - conj(in[i]);
    fft(out);
    rep(i, res.size()) res[i] = imag(out[i]) / (4 * n);
    return res;
}

void solve(){
    int n, m;
    string s1, s2;
    cin >> n >> m >> s1 >> s2;
    vector<ll> R1(mxN), S1(mxN), P1(mxN), R2(mxN), S2(mxN), P2(mxN);
    rep(i, n){
        R1[i] = (s1[i] == 'R');
        S1[i] = (s1[i] == 'S');
        P1[i] = (s1[i] == 'P');
    }
    rep(i, m){
        R2[m-1-i] = (s2[i] == 'R');
        S2[m-1-i] = (s2[i] == 'S');
        P2[m-1-i] = (s2[i] == 'P');
    }
    vd m1 = conv(R1, P2);
    vd m2 = conv(S1, R2);
    vd m3 = conv(P1, S2);
    vector<ll> f1, f2, f3;
    rep(i, m1.size()){
        f1.push_back(round(m1[i]));
    }
    rep(i, m2.size()){
        f2.push_back(round(m2[i]));
    }
    rep(i, m2.size()){
        f3.push_back(round(m3[i]));
    }
    ll ans = 0;
    for(int i = m-1; i<=n+m; ++i){
        ans = max(ans, f1[i] + f2[i] + f3[i]);
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
