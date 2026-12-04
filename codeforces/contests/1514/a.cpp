// 1514A - Perfectly Imperfect Array
// https://codeforces.com/contest/1514/problem/A
// Accepted: https://codeforces.com/contest/1514/submission/113569749

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 1e5+1, INF = 1e9+5;  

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
		bool can = false;
		for(int i = 0; i<n; ++i){
			int x; 
			cin >> x;
			int sq = sqrt(x);
			if(sq*sq!=x){
				can = true; 
			}
		}
		cout << (can?"YES":"NO") << "\n"; 
	}		
}
