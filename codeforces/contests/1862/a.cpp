// 1862A - Gift Carpet
// https://codeforces.com/contest/1862/problem/A
// Accepted: https://codeforces.com/contest/1862/submission/220179816

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>

const int mxN = 3e5+5, M = 1e9+7; 
int n, m;
vector<int> f[26];
void solve(){
    rep(i, 26) f[i].clear();
    cin >> n >> m;
    rep(i, n){
        string s;
        cin >> s;
        rep(i, m){
            f[s[i]-'a'].push_back(i); 
        }
    }
    rep(i, 26){
        rep(j, 4){
            f[i].push_back(j+(int)1e6);
        }
    }
    rep(i, 26) sort(f[i].begin(), f[i].end());
    int idx = -1;
    idx = *upper_bound(f['v'-'a'].begin(), f['v'-'a'].end(), idx);
    idx = *upper_bound(f['i'-'a'].begin(), f['i'-'a'].end(), idx);
    idx = *upper_bound(f['k'-'a'].begin(), f['k'-'a'].end(), idx);
    idx = *upper_bound(f['a'-'a'].begin(), f['a'-'a'].end(), idx);
    if(idx < (int)1e5){
        cout << "YES\n";
    }else{
        cout << "NO\n";
    }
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
