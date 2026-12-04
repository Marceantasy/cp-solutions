// 1739A - Immobile Knight
// https://codeforces.com/contest/1739/problem/A
// Accepted: https://codeforces.com/contest/1739/submission/173956065

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 
int n, m; 

bool e(int i, int j){
	return (i<=0 || i>n) || (j<=0 || j>m);
}

bool check(int i, int j){
	return e(i-2, j-1) && e(i-2, j+1) && e(i-1, j-2) && e(i-1, j+2) && e(i+2, j-1) && e(i+2, j+1) && e(i+1, j-2) && e(i+1, j+2);
}
void solve(){
	cin >> n >> m; 
	for(int i = 1; i<=n; ++i){
		for(int j = 1; j<=m; ++j){
			if(check(i, j)){
				cout << i << " " << j << "\n";
				return;
			}
		}
	}
	cout << "1 1\n";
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
