// 1729D - Friends and the Restaurant
// https://codeforces.com/contest/1729/problem/D
// Accepted: https://codeforces.com/contest/1729/submission/171954226

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n), b(n), c(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    for(int i = 0; i<n; ++i){
        cin >> b[i];
        c[i] = b[i]-a[i];
    }
    sort(c.begin(), c.end());
    int ans = 0; 
    for(int i = 0, j = n-1; i<j; --j, ++i){
        while(c[i]+c[j]<0) i++;
        ans += (i<j);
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
