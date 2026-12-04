// 1862C - Flower City Fence
// https://codeforces.com/contest/1862/problem/C
// Accepted: https://codeforces.com/contest/1862/submission/220215672

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7; 
int n, a[mxN];

void solve(){
    cin >> n;
    rep(i, n){
        cin >> a[i];

    }
    bool can = true;
    rep(i, n){
        if(a[i] > n){
            can = false;
            break;
        }
        if(!(a[a[i]-1] >= (i+1))){
            can = false;
        }
    }
    cout << (can?"YES\n":"NO\n");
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
