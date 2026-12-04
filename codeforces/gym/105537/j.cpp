// 105537J - Just Half is Enough
// https://codeforces.com/gym/105537/problem/J
// Accepted: https://codeforces.com/gym/105537/submission/338253816

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;


void solve() {
    int n, m; 
    cin >> n >> m;
    vector<int> deg(n, 0);
    vector<pair<int, int>> edg(m);
    rep(i, m){
        int a, b;
        cin >> a >> b, --a, --b;
        edg[i] = {a, b};
    }
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    int sum = 0;
    for(int i = 0; i<m; ++i){
        sum += (edg[i].first < edg[i].second);
    }
    if(sum < (m+1)/2){
        reverse(p.begin(), p.end());
    }
    rep(i, n){
        cout << p[i]+1 << " ";
    }
    cout << "\n";
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin >> t;

    while(t--) 
    solve();
}
