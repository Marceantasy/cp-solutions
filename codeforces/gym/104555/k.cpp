// 104555K - $K$ for More, $K$ for Less
// https://codeforces.com/gym/104555/problem/K
// Accepted: https://codeforces.com/gym/104555/submission/221895113

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define int int64_t

const int mxN = 2e5+1, M = 998244353; 

ll binpow(ll a, ll b, ll mod) {
	a %= mod;
	ll res = 1;
	while(b) {
		if(b&1) res = (res*a) % mod;
		a = (a*a)%mod;
		b >>= 1;
	}
	return res;
}

struct Factorial {
  vector<int> f, finv, inv; int mod;
  Factorial(int n, int mod): mod(mod) {
    f.assign(n+1, 1); inv.assign(n+1, 1); finv.assign(n+1, 1);
    for(int i = 2; i <= n; ++i)
      inv[i] = mod - (mod/i) * inv[mod%i] % mod;

    for (int i = 1; i <= n; ++i) {
      f[i] = (f[i-1] * i) % mod;
      finv[i] = (finv[i-1] * inv[i]) % mod;
    }
  }
};

template<int mod, int root>
struct NTT {
	void ntt(int* x, int* temp, int* roots, int N, int skip) {
		if (N == 1) return;
		int n2 = N/2;
		ntt(x, temp, roots, n2, skip*2);
		ntt(x+skip, temp, roots, n2, skip*2);
		for (int i = 0; i < N; i++) temp[i] = x[i*skip];
		for (int i = 0; i < n2; i++) {
			int s = temp[2*i], t = temp[2*i+1] * roots[skip*i];
			x[skip*i] = (s + t) % mod;
			x[skip*(i+n2)] = (s - t) % mod;
		}
	}
	void ntt(vector<ll>& x, bool inv = false) {
		int e = binpow(root, (mod-1)/(x.size()), mod);
		if (inv) e = binpow(e, mod-2, mod);
		vector<int> roots(x.size(), 1), temp = roots;
		for (int i = 1; i < x.size(); i++) roots[i] = roots[i-1] * e % mod;
		ntt(&x[0], &temp[0], &roots[0], x.size(), 1);
	}
	vector<int> conv(vector<int> a, vector<int> b) {
		int s = a.size()+b.size()-1;
		if (s <= 0) return {};
		int L = s > 1 ? 32 - __builtin_clz(s - 1) : 0, n = 1 << L;
		a.resize(n); ntt(a);
		b.resize(n); ntt(b);
		vector<int> c(n); int d = binpow(n, mod-2, mod);
		for (int i = 0; i < n; i++) c[i] = a[i] * b[i] % mod * d % mod;
		ntt(c, true); c.resize(s);
		for (int i = 0; i < n; i++) if(c[i] < 0) c[i] += mod;
		return c;
	}
};



vector<ll> polyShift(vector<ll> &a, int shift) {
  	// change for any mod for ntt
  	const int mod = 998244353;
	NTT<998244353, 3> ntt;
	int n = a.size() - 1;
	Factorial f(n, mod);
	vector<ll> x(n+1), y(n+1);
	ll cur = 1;
	for (int i = 0; i <= n; i++) {
		x[i] = cur * f.finv[i] % mod;
		cur = (cur * shift) % mod;
		y[i] = a[n - i] * f.f[n-i] % mod;
	}
	vector<ll> tmp = ntt.conv(x, y), res(n+1);
	for (int i = 0; i <= n; i++)
		res[i] = tmp[n-i] * f.finv[i] % mod;
	return res;
}

ll addmod(ll a, ll b){
	return (a+b)%M;
}

vector<ll> add(vector<ll> &a, vector<ll> &b){
	int n= a.size(), m=b.size();
	vector<ll> ans(max(n, m));
	rep(i, max(n, m)){
		if(i<n) ans[i]=addmod(ans[i],a[i]);
		if(i<m) ans[i]=addmod(ans[i],b[i]);	
	}
	while(ans.size() > 1 && !ans.back()) ans.pop_back();
	return ans;
}


signed main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int N, K;
	cin >> N >> K;
	vector<ll> t(N+1), p(N+1);
	rep(i, N+1) cin >> t[i];
	rep(i, N+1) cin >> p[i];
	vector<ll> t2 = polyShift(t, K);
	vector<ll> p2 = polyShift(p, -K);
	vector<ll> q = add(t2, p2);
	rep(i, N+1){
		cout << q[i] << " ";
	} 
}
