// 103438A - King of String Comparison
// https://codeforces.com/gym/103438/problem/A
// Accepted: https://codeforces.com/gym/103438/submission/189266367

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
	ll n; 
	string s1, s2; 
	cin >> n >> s1 >> s2;
	ll ans = 0; 
	for(ll i = 0; i<n; ++i){
		ll idx = i;
		if(s1[i] < s2[i]){
			ans += n-i;
			continue;
		}else if(s1[i] > s2[i]){
			continue;
		}
		while(idx<n && s1[idx] == s2[idx]){
			++idx;
		}
		if(idx == n){
			break;
		}
		if(s1[idx] < s2[idx]){
			ans += (n-idx)*(idx-i+1);
		}
		i = idx;
	}
	cout << ans << "\n"; 
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    solve();
}
