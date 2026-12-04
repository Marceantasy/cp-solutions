// 433B - Kuriyama Mirai's Stones
// https://codeforces.com/contest/433/problem/B
// Accepted: https://codeforces.com/contest/433/submission/186987385

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 
ll a[mxN], pref1[mxN], pref2[mxN];

void solve(){
	int n; 
	cin >> n; 
	for(int i = 0; i<n; ++i){
		cin >> a[i];
		pref1[i] = a[i];
		if(i){
			pref1[i] += pref1[i-1];
		}
	}
	sort(a, a+n);
	for(int i = 0; i<n; ++i){
		pref2[i] = a[i];
		if(i){
			pref2[i] += pref2[i-1];
		}
	}
	int q; 
	cin >> q; 
	while(q--){
		int qt, l, r; 
		cin >> qt >> l >> r, --l, --r;
		if(qt == 1){
			cout << pref1[r] - (l?pref1[l-1]:0);
		}else{
			cout << pref2[r] - (l?pref2[l-1]:0);
		}
		cout << "\n";
	}

}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
