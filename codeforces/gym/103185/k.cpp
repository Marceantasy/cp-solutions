// 103185K - Keylogger
// https://codeforces.com/gym/103185/problem/K
// Accepted: https://codeforces.com/gym/103185/submission/245538828

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
const ll MOD = 1e9+7;
 
const int MAXK = 750, MAXN = 1e4;
int K, N, L, T[MAXK+1][MAXK+1], P[MAXN];
ll DP[MAXN+1][MAXK+1];
 
int main() {
	ios::sync_with_stdio(0); cin.tie(0);
 
	cin >> K >> L;
 
	for(int i = 1; i <= K; ++i)
		for(int j = 1; j <= K; ++j) 
			cin >> T[i][j];
 
	cin >> N;
	for(int n = 1; n < N; ++n) cin >> P[n];
 
	for(int i = 1; i <= K; ++i) DP[1][i] = 1;
 
	for(int n = 1; n < N; ++n) {
 
		for(int i = 1; i <= K; ++i) {
			int l = 0, r = K+1;
 
			while(l != r) {
				int m = (l+r)/2;
 
				if(T[i][m] >= P[n]-L) r = m;
				else l = m+1;
			}
 
			int a = max(1, r);
 
			l = 0; r = K+1;
 
			while(l != r) {
				int m = (l+r+1)/2;
 
				if(T[i][m] <= P[n]+L) l = m;
				else r = m-1;
			}
 
			int b = r;
 
			if(a > b) continue;
 
			a = max(a, 1);
			b = min(b, K);
 
			DP[n+1][b] += DP[n][i];
			DP[n+1][a-1] -= DP[n][i];
		}
 
		for(int i = K-1; i >= 0; --i) 
			DP[n+1][i] += DP[n+1][i+1];
 
		for(int i = 0; i <= K; ++i) 
			DP[n+1][i] %= MOD;
	}
 
	ll ans = 0;
	for(int i = 1; i <= K; ++i) ans += DP[N][i];
 
	ans %= MOD;
	cout << ans << '\n';
 
	return 0;
}
