// 1517B - Morning Jogging
// https://codeforces.com/contest/1517/problem/B
// Accepted: https://codeforces.com/contest/1517/submission/114010238

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array
#define debug printf("im here")

const int mxN = 2e5, M = 1e9+7; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t; 
	while(t--){
		int n, m; 
		cin >> n >> m; 
		vector<ar<int, 3>> vals; 
		for(int i = 0; i<n; ++i){
			for(int j = 0; j<m; ++j){
				int x;
				cin >> x; 
				vals.push_back({x, i, 1}); 
			}
		}
		sort(vals.begin(), vals.end()); 
		vector<vector<int>> ans(n); 
		for(int i = 0; i<vals.size(); ++i){
			if(vals[i][2] == 1){
				vector<int> recurrence(n, 0); 
				recurrence[vals[i][1]] = 1;  
				ans[vals[i][1]].push_back(vals[i][0]); 
				vals[i][2] = 0; 
				for(int j = vals.size()-1; j>=0; --j){
					if(vals[j][2] == 1 && recurrence[vals[j][1]] == 0){
						recurrence[vals[j][1]] = 1;
						vals[j][2] = 0; 
						ans[vals[j][1]].push_back(vals[j][0]);
					}
				}
			}
		}
		for(int i = 0; i<n; ++i){
			for(int j = 0; j<m; ++j){
				cout << ans[i][j] << " ";
			}
			cout << "\n";
		}
	}
	
}
