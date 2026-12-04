// 105657H - Heavy-light Decomposition
// https://codeforces.com/gym/105657/problem/H
// Accepted: https://codeforces.com/gym/105657/submission/338855864

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    int n, k;
    cin >> n >> k;
    vector<pair<int, vector<int>>> chains;
    set<int> ff;
    rep(i, k){
        int l, r;
        cin >> l >> r, --l, --r;
        vector<int> act_chain;
        for(int i = l; i<=r; ++i){
            act_chain.push_back(i);
        }
        ff.insert(r-l);
        chains.push_back({r-l, act_chain});
    }
    if(ff.size() == 1 && k > 1){
        cout << "IMPOSSIBLE\n";
        return;
    }
    sort(chains.rbegin(), chains.rend());

    if(chains.size() >= 3 && chains[0].first == chains[1].first && chains[0].first - chains.back().first == 1){
        cout << "IMPOSSIBLE\n";
        return;
    }
    vector<int> attach(chains[0].first+1);
    int where = chains[0].first;
    attach[where--] = chains[0].second[0];
    
    vector<int> ans(n);
    ans[chains[0].second[0]] = -1;
    if(where>=0){
        attach[where--] = chains[0].second[0];
    }
    for(int i = 1; i<chains[0].second.size(); ++i){
        if(where >= 0){
            attach[where--] = chains[0].second[i];
        }
        ans[chains[0].second[i]] = chains[0].second[i-1];
    }

    for(int i = 1; i<chains.size(); ++i){
        // cerr << chains[i].second[0] << " " << chains[i].first <<  "     ---- : -----" << ans.size() << " " << attach.size() << "       DBG\n";
        ans[chains[i].second[0]] = attach[chains[i].first];
        for(int j = 1; j<chains[i].second.size(); ++j){
            ans[chains[i].second[j]] = chains[i].second[j-1];
        }
    }

    rep(i, n){
        cout << ans[i]+1 << " ";
    }
    cout << "\n";
    

} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
