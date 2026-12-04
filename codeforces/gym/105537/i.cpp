// 105537I - If I Could Turn Back Time
// https://codeforces.com/gym/105537/problem/I
// Accepted: https://codeforces.com/gym/105537/submission/338264594

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

bool comp(pii a, pii b){
    
    return a.second < b.second;
}

int solve() {
    int n; cin >> n;
    vector<int> h(n), p(n);
    rep(i,n) cin >> h[i];
    rep(i,n) cin >> p[i];
    vector<pii> diff(n);
    rep(i,n) diff[i] = pii(p[i] - h[i], p[i]);
    sort(diff.begin(), diff.end(), comp);
    rep(i, n-1){ // ez to prove
        if(diff[i].first > diff[i+1].first)
            return -1;
    }
    rep(i, n-1){ // p[a,a] -> h[a-1 a]
        if(diff[i].second == diff[i+1].second and
           diff[i].first != diff[i+1].first)
           return -1;
    }
    vector <pii> coso(n); // p{8, 10} -> h{7,5} d = [1.3]
    rep(i,n) coso[i] = {h[i], p[i]};
    sort(coso.begin(), coso.end(), comp);
    rep(i,n-1){
        if(coso[i].first > coso[i+1].first)
            return -1;
    }
    // imagine 8 -> 5 and 7->7 d=0
    sort(diff.begin(), diff.end());
    if( diff[0].first < 0) return -1;
    return diff[diff.size() - 1].first;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin >> t;

    while(t--) 
       cout << solve() << '\n';
}
