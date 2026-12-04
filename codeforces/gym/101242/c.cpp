// 101242C - Ceiling Function
// https://codeforces.com/gym/101242/problem/C
// Accepted: https://codeforces.com/gym/101242/submission/247391849

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
int t, k;
vector<int> traverse;
set<vector<int>> ans;

void solve2(vector<int> &f){
    vector<int> le, ri;
    for(int i = 1; i<f.size(); ++i){
        if(f[i] < f[0]){
            le.push_back(f[i]);
        }else{
            ri.push_back(f[i]);
        }
    }
    if(le.size()){
        traverse.push_back(-1);
        solve2(le);
        traverse.push_back(1);
    }
    if(ri.size()){
        traverse.push_back(-2);
        solve2(ri);
        traverse.push_back(2);
    }
}

void solve(){
    vector<int> f(k);
    rep(i, k){
        cin >> f[i];
    }
    traverse.clear();
    solve2(f);
    ans.insert(traverse);
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> t >> k;
    while(t--){
        solve();
    }
    cout << ans.size() << "\n";
}
