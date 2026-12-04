// 1511A - Review Site
// https://codeforces.com/contest/1511/problem/A
// Accepted: https://codeforces.com/contest/1511/submission/112943186

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 110, M = 1e8; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t; 
	while(t--){
		int n; 
		cin >> n;
		int ans = 0; 
		for(int i = 0; i<n; ++i){
			int x; 
			cin >> x; 
			if(x == 1 || x == 3){
				ans++; 
			}
		}
		cout << ans << "\n";
	}
}
