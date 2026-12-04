// 2025C - New Game
// https://codeforces.com/contest/2025/problem/C
// Accepted: https://codeforces.com/contest/2025/submission/285879192

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n), limit(n);
    rep(i, n){  
        cin >> a[i];
    }   
    sort(a.begin(), a.end());
    limit[n-1] = n-1;
    // for(int i = 0; i<n; ++i){
    //     cout << a[i] << " ";
    // }
    // cout << "\n arriba el arreglo\n";
    for(int i = n-2; i>=0; --i){
        if(a[i] == a[i+1] || a[i]+1 == a[i+1]) limit[i] = limit[i+1];
        else limit[i] = i;
    }

    ll ans = 0;
    for(int i = 0; i<n; ++i){
        ll l = i, r = limit[i];
        while(l != r){
            int m = (l+r+1)/2;
            if(a[i]+k-1 >= a[m]){
                l = m;
            }else{
                r = m-1;
            }
        }
        // cout << i << " " << l << "DEBug\n";
        ans = max(ans, l-i+1);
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
