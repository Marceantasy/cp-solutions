// 1490D - Permutation Transformation
// https://codeforces.com/contest/1490/problem/D
// Accepted: https://codeforces.com/contest/1490/submission/107635158

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 
int ans[101]; 
int a[101]; 

void get(int l, int r, int val){
    if (l > r) return;
	ll mxv = l;
	for (ll i = l; i <= r; i++) {
		if (a[i] > a[mxv]) mxv = i;
	}
	ans[mxv] = val;
	get(l, mxv - 1, val + 1);
	get(mxv + 1, r, val + 1);
} 

void solve(){
    int n;
    cin >> n;
    memset(a, 0, sizeof(a));
    memset(ans, -1, sizeof(ans));
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    get(0, n-1, 0); 
    for(int i = 0; i<n; ++i){
        cout << ans[i] << " ";
    }
    cout << "\n";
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
