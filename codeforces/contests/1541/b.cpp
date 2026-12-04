// 1541B - Pleasant Pairs
// https://codeforces.com/contest/1541/problem/B
// Accepted: https://codeforces.com/contest/1541/submission/149962966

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
        cin >> n; 
        vector<ll> a(n), num(2*n+1);
        for(int i = 0; i<n; ++i){
            cin >> a[i];
            num[a[i]] = i+1;
        }
        ll ans = 0;
        sort(a.begin(), a.end());
        for(int i = 0; i<n-1; ++i){
            int idx = i+1;
            //cout << a[i] << " " << a[idx] << "\n"; 
            while(idx < n && a[i]*a[idx] <= 2*n){
                //cout << a[i] << " " << a[idx] << " " << num[a[i]] << " " << num[a[idx]]; 
                if(a[i]*a[idx] == num[a[i]]+num[a[idx]]) ans++;
                idx++;
            }
        }
        cout << ans << "\n";
    }
}
