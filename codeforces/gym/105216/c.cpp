// 105216C - Cuckoo Synchronization
// https://codeforces.com/gym/105216/problem/C
// Accepted: https://codeforces.com/gym/105216/submission/265421982

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, x;
    cin >> n >> x, --x;
    if(x == 0){
        cout << n << "\n";
        return;
    }
    set<int> s;
    for(int i = 1; i*i<=x; ++i){
        if(x%i == 0){
            s.insert(i);
            s.insert(x/i);
        }
    }
    int ans = 0;
    for(int val : s){
        if(val <= n){
            ans += 1;
        }
    }
    cout << ans << "\n";
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
