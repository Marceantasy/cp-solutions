// 1915E - Romantic Glasses
// https://codeforces.com/contest/1915/problem/E
// Accepted: https://codeforces.com/contest/1915/submission/239433587

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    cin >> n;
    vector<ll> a(n);
    rep(i, n){
        cin >> a[i];
        if(i&1){
            a[i] = -a[i];
        }
    }
    set<ll> ff;
    ll sum = 0;
    ff.insert(0);
    bool can = false;
    rep(i, n){
        sum += a[i];
        if(ff.find(sum) != ff.end()){
            can = true;
        }
        ff.insert(sum);
    }
    cout << (can?"YES\n":"NO\n");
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
