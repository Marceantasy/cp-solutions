// 105231C - Liar
// https://codeforces.com/gym/105231/problem/C
// Accepted: https://codeforces.com/gym/105231/submission/273923575

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
	ll n, s;
	cin >> n >> s;
	ll sum = 0;
	rep(i, n){
		ll a;
		cin >> a;
		sum += a;
	}
	cout << (sum == s ? n : n-1) << "\n";
}


int main(){
#ifdef _DEBUG
// freopen("input.txt", "r", stdin);
// freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t = 1;
	//cin >> t;
	while(t--){
		solve();
	}
}
