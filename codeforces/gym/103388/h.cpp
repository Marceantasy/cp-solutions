// 103388H - Handling the Blocks
// https://codeforces.com/gym/103388/problem/H
// Accepted: https://codeforces.com/gym/103388/submission/150181782

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e5+5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int n, k; 
	cin >> n >> k;
	vector<vector<int>> color(k, vector<int>());
	vector<int> col(n);
	for(int i = 0; i<n; ++i){
		int x; 
		cin >> x >> col[i], --col[i]; 
		color[col[i]].push_back(x);
	}
	for(int i = 0; i<k; ++i){
		sort(color[i].begin(), color[i].end());
	}
	vector<int> ans(n);
	vector<int> idx(k, 0);
	for(int i = 0; i<n; ++i){
		ans[i] = color[col[i]][idx[col[i]]++];
	}
	bool can = true;
	for(int i = 1; i<n; ++i){
		if(ans[i] < ans[i-1]) can = false;
	}
	cout << (can?"Y":"N");
}
