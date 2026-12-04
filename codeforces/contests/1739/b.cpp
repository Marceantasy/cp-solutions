// 1739B - Array Recovery
// https://codeforces.com/contest/1739/problem/B
// Accepted: https://codeforces.com/contest/1739/submission/173959991

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
	int n; 
	cin >> n; 
	vector<int> a(n); 
	for(int i = 0; i<n; ++i){
		cin >> a[i];
	}
	vector<int> ans(n);
	ans[0] = a[0];
	bool can = true;
	for(int i = 1; i<n; ++i){
		for(int num = 0, cnt = 0; num<=300; ++num){
			if(abs(ans[i-1]-num) == a[i]){
				ans[i] = num; 
				cnt++;
			}
			if(cnt >= 2){
				can = false;
			}
		}
	}
	if(can){
		for(int i = 0; i<n; ++i){
			cout << ans[i] << " ";
		}
		cout << "\n";
	}else{
		cout << "-1\n";
	}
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
