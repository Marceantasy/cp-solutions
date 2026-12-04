// 1690A - Print a Pedestal (Codeforces logo?)
// https://codeforces.com/contest/1690/problem/A
// Accepted: https://codeforces.com/contest/1690/submission/189153817

#include <bits/stdc++.h>

using namespace std; 

#define ll long long 
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){	
	int n; 
	cin >> n; 
	n-=6;
	int val = n/3;
	int ans[3] = {2+val, 3+val, 1+val};
	n -= 3*val;
	if(n){
		n--;
		ans[1]++;
	}
	if(n>0){
		ans[0]++;
	}
	cout << ans[0] << " " << ans[1] << " " << ans[2] << "\n";
	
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
