// 1622C - Set or Decrease
// https://codeforces.com/contest/1622/problem/C
// Accepted: https://codeforces.com/contest/1622/submission/140830157


#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5+1, M = 1e9+7;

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
        ll k; 
        cin >> n >> k;
        vector<ll> a(n);
        ll need = 0;
        for(int i = 0; i<n; ++i){
            cin >> a[i];
            need += a[i];
        } 
        sort(a.begin(), a.end());
        need -= k;
        ll ans = 1e18;
        for(int i = 0; i<n; ++i){
            ll ops = i;
            if(ops != 0){
                need -= a[n-i]-a[0];
            }
            if(need > 0){
                ops += (need+i)/(i+1);
            }
            ans = min(ans,ops);
        }
        cout << ans << "\n";
    }
}
