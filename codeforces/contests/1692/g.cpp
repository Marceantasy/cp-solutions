// 1692G - 2^Sort
// https://codeforces.com/contest/1692/problem/G
// Accepted: https://codeforces.com/contest/1692/submission/160617813

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n, k; 
    cin >> n >> k; 
    vector<int> a(n); 
    vector<bool> can(n);
    can[0] = true; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        if(i){
            if(2*a[i] > a[i-1]){
                can[i] = true; 
            }
        }
    }
    int ans = 0;
    for(int i = 0; i<n; ){
        int cnt = 1;
        i++;
        while(i<n && can[i]){
            cnt++;
            i++;
        }
        ans += max(cnt-k, 0);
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
