// 106353F - Fair Share
// https://codeforces.com/gym/106353/problem/F
// Accepted: https://codeforces.com/gym/106353/submission/397246788

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for (int i = 0; i< (int)n; ++i)

const int mxN = 1e5+5, M = 1e9 +7;

void solve(){
	ll n;
	cin >> n;
	vector<ll> a(n), b(n);
	ll suma_a = 0, total = 0;
	for(int i = 0; i < (int)n; i++){
		cin >> a[i] >> b[i];
		suma_a += a[i];
		total += b[i];
	}
	bool se_puede = false;
	for(int i = 0; i < (int)n; i++){
		ll contribucion = suma_a - a[i];
		ll pagar =  total - contribucion;
		if(pagar <= b[i]){
			se_puede = true;
			cout << i+1 << endl;
			break;
		}
	}

	if(!se_puede) cout << "impossible" << endl;



}

signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    //cin >> T;
    while(T--){
        solve();
    }
}
