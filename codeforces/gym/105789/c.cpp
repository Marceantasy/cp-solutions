// 105789C - Coatless in Yakutsk
// https://codeforces.com/gym/105789/problem/C
// Accepted: https://codeforces.com/gym/105789/submission/311464071

#include <bits/stdc++.h> 
#pragma GCC optimize("Ofast")
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n, c;
    cin >> c >> n;
    vector<int> a(n);
    rep(i, n) cin >> a[i];
    for(int x = 50; x>=-50; --x){
        int cnt = 0;
        bool can = true;
        for(int i = 0; i<n; ++i){
            if(a[i] < x) cnt++;
            else cnt = 0;
            can &= (cnt <= c);
        }
        if(can){
            cout << x << "\n";
            break;
        }
    }
    
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
