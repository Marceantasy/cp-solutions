// 1989C - Two Movies
// https://codeforces.com/contest/1989/problem/C
// Accepted: https://codeforces.com/contest/1989/submission/267763570

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
    ll suma = 0, sumb = 0, ff = 0, fff = 0;
    rep(i, n){
        if(a[i] == -1 && b[i] == -1){
            ff++;
        }else if(a[i] == 1 && b[i] == 1){
            fff++;
        }else if(a[i] == 1){
            suma++;
        }else if(b[i] == 1){
            sumb++;
        }
    }
    while(ff--){
        if(suma < sumb){
            swap(suma, sumb);
        }
        suma--;
    }
    while(fff--){
        if(suma > sumb){
            swap(suma, sumb);
        }
        suma++;
    }
    cout << min(suma, sumb) << "\n"; 
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
