// 2032C - Trinity
// https://codeforces.com/contest/2032/problem/C
// Accepted: https://codeforces.com/contest/2032/submission/289237677

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
ll a[mxN], n;

bool f(int x){
    if(a[0]+a[1] > a[n-1-x]){
        return true;
    }
    bool can = false;
    for(int i = 1; i<=x; ++i){
        if(a[i]+a[i+1] > a[n-1-x+i]) can = true;
    }
    return can;
}

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    sort(a, a+n);
    if(a[0]+a[1] > a[n-1]){
        cout << "0\n";
        return;
    }
    int l = 1, r = n-1;
    while(l != r){
        int m = (l+r)/2;
        if(f(m)){
            r = m;
        }else{
            l = m+1;
        }
    }
    cout << l << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);


    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
