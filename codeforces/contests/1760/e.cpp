// 1760E - Binary Inversions
// https://codeforces.com/contest/1760/problem/E
// Accepted: https://codeforces.com/contest/1760/submission/181945974

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    vector<ll> a(n), z(n), o(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    ll cnt = 0;
    for(int i = 0; i<n; ++i){
        o[i] = cnt;
        if(a[i] == 1){
            cnt++;
        }
    }
    cnt = 0;
    ll ans = 0;
    for(int i = n-1; i>=0; --i){ 
        z[i] = cnt;
        if(a[i] == 0){
            ans += o[i];
            cnt++;
        }
    }
    cnt = 0;
    for(int i = 0; i<n; ++i){
        if(a[i] == 0){
            cnt = max(cnt, z[i]-o[i]);
        }
        if(a[i] == 1){
            cnt = max(cnt, o[i]-z[i]);
        }
    }
    cout << ans+cnt << "\n";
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
