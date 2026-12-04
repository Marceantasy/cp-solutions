// 1760B - Atilla's Favorite Problem
// https://codeforces.com/contest/1760/problem/B
// Accepted: https://codeforces.com/contest/1760/submission/181904525

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n; 
    string s; 
    cin >> n >> s; 
    int ans = 0;
    for(int i = 0; i<n; ++i){
        ans = max(ans, (s[i]-'a')+1);
    }
    cout << ans << "\n";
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
