// 1760A - Medium Number
// https://codeforces.com/contest/1760/problem/A
// Accepted: https://codeforces.com/contest/1760/submission/181895114

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    vector<int> a(3); 
    for(int i = 0; i<3; ++i){
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    cout << a[1] << "\n";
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
