// 1735A - Working Week
// https://codeforces.com/contest/1735/problem/A
// Accepted: https://codeforces.com/contest/1735/submission/174380183

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
	int n; 
	cin >> n; 
	n-=3;
	ll l = 0, r = 1e9; 
	while(l!=r){
		ll m = (l+r+1)/2;
		if(3*m<=n){
			l = m; 
		}else{
			r = m-1; 
		}
	}
	cout << l-1 << "\n";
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
