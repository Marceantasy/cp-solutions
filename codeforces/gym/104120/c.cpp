// 104120C - Company Layoffs
// https://codeforces.com/gym/104120/problem/C
// Accepted: https://codeforces.com/gym/104120/submission/189497055

#include <bits/stdc++.h>

using namespace std; 
 
#define ll long long
#define ar array

const int mxN = 5e5+5, M = 1e9+7;
int n, q; 


void solve(){
	cin >> n >> q;
	ll ans = 0;
	vector<int> a(n);
	vector<pair<int, int>> s(n);
	for(int i = 0; i<n; ++i){
		cin >> a[i];
		ans += a[i];
	}
	for(int i = 0; i<n; ){
		ll idx = i;
		ll cnt = 0;
		while(a[i] == a[idx]){
			cnt++;
			idx++;
		}
		s.push_back({a[i], cnt});
		i = idx;
	}
	sort(s.begin(), s.end());
	while(q--){
		ll x; 
		cin >> x;
		
		ll cnt = 0;
		while(s.size() && s.back().first >= x){
			cnt += s.back().second;
			ans -= (s.back().first-x)*(s.back().second);
			s.pop_back();
		}
		if(cnt){
			s.push_back({x, cnt});
		}
		cout << ans << "\n";
	}

}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
	
    solve();
}
