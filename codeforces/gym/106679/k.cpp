// 106679K - Contingency
// https://codeforces.com/gym/106679/problem/K
// Accepted: https://codeforces.com/gym/106679/submission/395026254

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i<(int)n; ++i)
 
const int mxN = 1e5+5, M = 1e9+7;
 
void solve(){
	int n;
	cin >> n;
	vector<ll> c(n), k(n);
	vector<ll> suma(n, 0);
	for(int i = 0; i < n; i++){
		cin >> c[i];
		if(i == 0) suma[i] = c[i];
		else suma[i] = suma[i-1] + c[i];
	}
	bool se_puede = true;
	for(int i = 0; i < n; i++){
		cin >> k[i];
		if(k[i] > c[i]) se_puede = false;
	}
	ll total = 0, valor = 0;
	for(int i = 0; i < n; i++){
		if(i == 0) valor = suma[n-1] - suma[0] + k[0];
		else if (i == n-1) valor = suma[n-2] + k[n-1];
		else{
			valor = suma[i-1] + suma[n-1] - suma[i] + k[i];
		}

		total = max(total, valor);
	}
	if(se_puede) cout << total << endl;
	else cout << -1 << endl;
 
 
}
 
signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std:: cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
