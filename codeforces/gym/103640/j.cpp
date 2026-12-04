// 103640J - Joining Pairs
// https://codeforces.com/gym/103640/problem/J
// Accepted: https://codeforces.com/gym/103640/submission/336334888

#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
#define ar array

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, m;
    int x;
    cin >> n >> m >> x;
    vector<pair<int, int>> f1, f2, f3, f4;

    rep(i, x){
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        if((x1 == 0 || y1 == 0 || x1 == n || y1 == m) && (x2 == 0 || y2 == 0 || x2 == n || y2 == m)){
            if(x1 == 0) f1.push_back({y1, i});
            else if(x1 == n) f3.push_back({y1, i});
            else if(y1 == m) f2.push_back({x1, i});
            else if(y1 == 0) f4.push_back({x1, i});

            if(x2 == 0) f1.push_back({y2, i});
            else if(x2 == n) f3.push_back({y2, i});
            else if(y2 == m) f2.push_back({x2, i});
            else if(y2 == 0) f4.push_back({x2, i});
        }
    }
    sort(f1.begin(), f1.end());
    sort(f2.begin(), f2.end());
    sort(f3.rbegin(), f3.rend());
    sort(f4.rbegin(), f4.rend());

    vector<int> stk;
    for(pair<int, int> v : f1){
        if(stk.size() && v.second == stk.back()) stk.pop_back();
        else stk.push_back(v.second);
    }
    for(pair<int, int> v : f2){
        if(stk.size() && v.second == stk.back()) stk.pop_back();
        else stk.push_back(v.second);
    }
    for(pair<int, int> v : f3){
        if(stk.size() && v.second == stk.back()) stk.pop_back();
        else stk.push_back(v.second);
    }
    for(pair<int, int> v : f4){
        if(stk.size() && v.second == stk.back()) stk.pop_back();
        else stk.push_back(v.second);
    }

    cout << (stk.size() == 0 ? "Y\n" : "N\n");
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
