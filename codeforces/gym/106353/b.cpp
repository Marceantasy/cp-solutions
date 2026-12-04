// 106353B - Bisecting Bargain
// https://codeforces.com/gym/106353/problem/B
// Accepted: https://codeforces.com/gym/106353/submission/397266193

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for (int i = 0; i< (int)n; ++i)

const int mxN = 1e4+5, M = 1e9 +7;

ll n;
ll d[8] = {1, 2, 5, 10, 20, 50, 100, 200};
ll lim[8] = {1, 4, 1, 1, 4, 1, 1, 50};
ll c[8];

bool chk(vector<int> &a){
    if(n % 2 == 1) return false;
    bitset<mxN> dp;
    dp[0] = 1;
    for(int x : a) dp |= (dp<<x);
    return dp[n/2];
}

bool calc(int i, int sm){
    if(sm > n) return false;
    if(i == 8){
        if((n-sm)%500 != 0) return false;
        vector<int> a;
        rep(j, 8){
            rep(k, c[j]){
                a.push_back(d[j]);
            }
        }
        rep(k, (n-sm)/500) a.push_back(500);
        if(chk(a)) return false;
        cout << a.size() << "\n";
        for(int v : a) cout << v << " ";
        cout << "\n";
        exit(0);
    }
    c[i] = 0;
    while(c[i] <= lim[i]){
        sm += c[i]*d[i];
        if(calc(i+1, sm)) return true;
        sm -= c[i]*d[i];
        c[i]++;
    }
    return false;
}

void solve(){
    cin >> n;
    calc(0, 0);
    cout << "splittable\n";
}

signed main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    //cin >> T;
    while(T--){
        solve();
    }
}
