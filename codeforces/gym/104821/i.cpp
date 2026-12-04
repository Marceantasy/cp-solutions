// 104821I - Counter
// https://codeforces.com/gym/104821/problem/I
// Accepted: https://codeforces.com/gym/104821/submission/256931303

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 998244353;

void solve(){
    int n, m;
    cin >> n >> m;
    int last = 0;
    int cnt = 0;
    vector<pair<int, int>> f(m);
    rep(i, m){
        cin >> f[i].first >> f[i].second;
    }
    sort(f.begin(), f.end());
    bool can = true;
    rep(i, m){
        if(last + (f[i].first - cnt) == f[i].second){
            last = f[i].second;
            cnt = f[i].first;
        }else if(f[i].first - cnt > f[i].second){
            last = f[i].second;
            cnt = f[i].first;
        }else{
            can = false;
        }
    }

    cout << (can ? "Yes\n" : "No\n");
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
