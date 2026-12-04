// 104819H - Polygon
// https://codeforces.com/gym/104819/problem/H
// Accepted: https://codeforces.com/gym/104819/submission/236981213

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 5e3+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    ll sum = 0;
    vector<ll> a(n);
    rep(i, n) cin >> a[i];
    sort(a.begin(), a.end());
    bool can = false;
    rep(i, n){
        if(i+1 >= k && sum > a[i]){
            can = true;
        }
        sum += a[i];
        if(i-k+1 >= 0) sum -= a[i-k+1];
    }
    cout << (can?"Yes":"No");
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
