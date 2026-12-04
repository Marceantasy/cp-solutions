// 105231G - Multiples of 5
// https://codeforces.com/gym/105231/problem/G
// Accepted: https://codeforces.com/gym/105231/submission/273923099

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
	int n;
	cin >> n;
	ll ans = 0;
	rep(i, n){
		ll a;
		char c;
		cin >> a >> c;
		ans += (c == 'A' ? 0 : (ll)((c-'0')%5)) * a; 
		ans %= 5;
	}
	cout << (ans == 0 ? "Yes\n" : "No\n");
}

int main(){
#ifdef _DEBUG
// freopen("input.txt", "r", stdin);
// freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t;
	cin >> t;
	while(t--){
		solve();
	}
}
