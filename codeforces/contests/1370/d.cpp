// 1370D - Odd-Even Subsequence
// https://codeforces.com/contest/1370/problem/D
// Accepted: https://codeforces.com/contest/1370/submission/305535479

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int n, k, a[mxN];

bool f(ll x){
    vector<int> ans_1;
    int ok = 1;
    for(int i = 0; i<n; ++i){
        if(ok == 0){
            ok = 1;
            ans_1.push_back(a[i]);
        }else{
            if(a[i] <= x){
                ans_1.push_back(a[i]);
                ok = 0;
            }
        }
    }
    vector<int> ans_2;
    int ok2 = 1;
    for(int i = 0; i<n; ++i){
        if(ok2 == 0){
            if(a[i] <= x){
                ans_2.push_back(a[i]);
                ok2 = 1;
            }
        }else{
            ok2 = 0;
            ans_2.push_back(a[i]);
        }
    }
    // cout << ans_1.size() << " " << ans_2.size() << "    SIZE\n";
    return (ans_1.size() >= k) || (ans_2.size() >= k);
}

void solve(){
    cin >> n >> k;
    rep(i, n) cin >> a[i];
    ll l = 1, r = 2e9;
    while(l != r){
        ll m = (l+r)/2;
        if(f(m)){
            r = m;
        }else{
            l = m+1;
        }
    }
    // if(f(l-1)) l--;
    cout << l << "\n";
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
