// 1735B - Tea with Tangerines
// https://codeforces.com/contest/1735/problem/B
// Accepted: https://codeforces.com/contest/1735/submission/174384678

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
	int n; 
	cin >> n; 
	vector<int> a(n); 
	int mn = 1e9;
	for(int i = 0; i<n; ++i){
		cin >> a[i];
		mn = min(mn, a[i]); 
	}
	mn *= 2; 
	mn--;
	ll ans = 0; 
	for(int i = 0; i<n; ++i){
		ans += ((a[i]+mn-1)/mn) -1; 
	}
	cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t;
	while(t--){
		solve();
	}
}
