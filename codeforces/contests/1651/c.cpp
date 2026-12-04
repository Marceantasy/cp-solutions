// 1651C - Fault-tolerant Network
// https://codeforces.com/contest/1651/problem/C
// Accepted: https://codeforces.com/contest/1651/submission/149179175

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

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
		ll a0, a1, b0, b1, a0b0, a0b1, a1b0, a1b1, ans;

        cin >> n;
        ll a[n], b[n];
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        for(int i = 0; i<n; ++i){
            cin >> b[i];
        }
		a0 = 1e18;
		for (int i = 0; i<n; ++i){
			a0 = min(a0, abs(a[0] - b[i]));
        }
        a1 = 1e18;
		for (int i = 0; i<n; i++){
			a1 = min(a1, abs(a[n-1] - b[i]));
        }
		b0 = 1e18;
		for (int i = 0; i < n; i++){
			b0 = min(b0, abs(b[0] - a[i]));
        }
        b1 = 1e18;
		for (int i = 0; i < n; i++){
			b1 = min(b1, abs(b[n-1] - a[i]));
        }
        a0b0 = abs(a[0] - b[0]);
		a0b1 = abs(a[0] - b[n-1]);
		a1b0 = abs(a[n-1] - b[0]);
		a1b1 = abs(a[n-1] - b[n-1]);
		ans = 1e18;
		ans = min(ans, a0 + a1 + b0 + b1);
		ans = min(ans, a0b0 + a1 + b1);
		ans = min(ans, a0b1 + a1 + b0);
		ans = min(ans, a1b0 + a0 + b1);
		ans = min(ans, a1b1 + a0 + b0);
		ans = min(ans, a0b0 + a1b1);
		ans = min(ans, a0b1 + a1b0);
		cout << ans << "\n";
    }
}
