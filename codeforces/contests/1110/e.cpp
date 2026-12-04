// 1110E - Magic Stones
// https://codeforces.com/contest/1110/problem/E
// Accepted: https://codeforces.com/contest/1110/submission/307235729

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7, MAX = 3e6+5;

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n), da(n-1), db(n-1);    
    rep(i, n) cin >> a[i];
    rep(i, n) cin >> b[i];
    rep(i, n-1) da[i] = a[i+1]-a[i];
    rep(i, n-1) db[i] = b[i+1]-b[i];
    sort(da.begin(), da.end());
    sort(db.begin(), db.end());
    if(da == db && a[0] == b[0]){
        cout << "Yes\n";
    }else{
        cout << "No\n";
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
