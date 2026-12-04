// 1366D - Two Divisors
// https://codeforces.com/contest/1366/problem/D
// Accepted: https://codeforces.com/contest/1366/submission/305060068

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e7+5, M = 1e9+7; 
int divs[mxN];

void init(){
    memset(divs, 0, sizeof(divs));
    for(int i = 2; i<mxN; ++i){
        if(divs[i] == 0){
            for(int j = i; j<mxN; j+=i){
                divs[j] = i;
            }
        }
    }
}

int ans1[mxN], ans2[mxN];

void solve(){
    int n;
    cin >> n;
    rep(i, n){
        int x;
        cin >> x;
        int f = divs[x];
        for(; !(x%f); x/=f);
        if(x == 1){
            ans1[i] = ans2[i] = -1;
        }else{
            ans1[i] = f;
            ans2[i] = x;
        }
    }
    rep(i, n) cout << ans1[i] << " ";
    cout << "\n";
    rep(i, n) cout << ans2[i] << " ";
    cout << "\n";
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    init();
    // cin >> t;
    while(t--){
        solve();
    }
}
