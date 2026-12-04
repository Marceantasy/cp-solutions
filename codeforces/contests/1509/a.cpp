// 1509A - Average Height
// https://codeforces.com/contest/1509/problem/A
// Accepted: https://codeforces.com/contest/1509/submission/113188451

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 2e5+10;  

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
		vector<int> a1, a2; 
		for(int i = 0; i<n; ++i){
			int x; 
			cin >> x;  
			if(x%2){
				a1.push_back(x); 
			}else{
				a2.push_back(x); 
			}
		}
		for(auto it : a1){
			cout << it << " "; 
		}
		for(auto it : a2){
			cout << it << " "; 
		}
		cout << "\n"; 
	}
}
