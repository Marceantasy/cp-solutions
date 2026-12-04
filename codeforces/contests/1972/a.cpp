// 1972A - Contest Proposal
// https://codeforces.com/contest/1972/problem/A
// Accepted: https://codeforces.com/contest/1972/submission/258866130

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
    int idx2 = 0;
    int idx1 = 0;
    int ans = 0;
    while(idx2 < n){
        if(a[idx1] <= b[idx2]){
            idx1++;
        }else{
            ans++;
        }
        idx2++;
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
