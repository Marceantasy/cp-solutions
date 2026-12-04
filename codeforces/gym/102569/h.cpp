// 102569H - Tree Painting
// https://codeforces.com/gym/102569/problem/H
// Accepted: https://codeforces.com/gym/102569/submission/272438134

#include <bits/stdc++.h>

using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> deg(n, 0);
    rep(i, n-1){
        int a, b;
        cin >> a >> b, --a, --b;
        deg[a]++;
        deg[b]++;
    }
    ll ans = 0;
    rep(i, n){
        ans += (deg[i] == 1);
    }
    cout << (ans+1)/2;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    
    int t = 1;
    while(t--){
        solve(); 
    }
}
