// 1912A - Accumulator Apex
// https://codeforces.com/contest/1912/problem/A
// Accepted: https://codeforces.com/contest/1912/submission/239016773

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    ll x, k;
    cin >> x >> k;
    vector<vector<ll>> a(k, vector<ll>());
    priority_queue<ar<ll, 4>, vector<ar<ll, 4>>, greater<ar<ll, 4>>> pq;
    rep(i, k){
        int ff;
        cin >> ff;
        rep(j, ff){
            ll val;
            cin >> val;
            a[i].push_back(val);
        }
    }
    rep(i, k){
        ll sum = 0;
        ll idx = 0;
        ll mn = 0;
        while(idx < a[i].size() && sum <= 0){
            sum += a[i][idx];
            mn = min(mn, sum);
            idx++;
        }
        if(sum <= 0){
            continue;
        }
        pq.push({-mn, sum, i, idx});
    }
    while(pq.size()){
        ar<ll, 4> ff = pq.top();
        //cout << x << ": " << ff[0] << " " << ff[1] << " " << ff[2] << "\n";
        pq.pop();
        if(x - ff[0] >= 0){
            x += ff[1];
            ll cc = ff[3];
            ll sum = 0;
            ll mn = 0;
            while(cc < a[ff[2]].size() && sum <= 0){
                sum += a[ff[2]][cc];
                mn = min(mn, sum);
                cc++;
            } 
            if(sum > 0){
                pq.push({-mn, sum, ff[2], cc});
            }
        }
    }
    cout << x << "\n";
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
