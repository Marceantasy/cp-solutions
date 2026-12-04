// 106353J - Juggling Keys
// https://codeforces.com/gym/106353/problem/J
// Accepted: https://codeforces.com/gym/106353/submission/397255919

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 2e5+5, M = 998244353;

void solve(){
    int n, k, q;
    cin >> n >> k >> q;
    vector<ar<int, 3>> events; // {position, type, trip_id}
    vector<pair<int, int>> rg(q);
    rep(_, q){
        int p, l, r; 
        cin >> p >> l >> r;
        rg[_] = {l, r};
        events.push_back({l, 0, _});
        events.push_back({r, 1, _});
    }    
    int en_casa = n;
    sort(events.begin(), events.end());
    vector<int> needs(q, 0);
    vector<ar<int, 2>> events2; // {position, suma};
    for(ar<int, 3> ev : events){
        if(ev[1] == 0){
            en_casa--;
        }else{
            if(en_casa == 0){
                // cout << rg[ev[2]].first  << "\n";
                events2.push_back({rg[ev[2]].first, 1});
                events2.push_back({rg[ev[2]].second, -1});
                needs[ev[2]] = 1;
            }
            en_casa++;
        }
        // cout << ev[0] << " personas en casa : " << en_casa << "\n";
    }
    int mx = 0;
    int sm = 0;
    sort(events2.begin(), events2.end());
    for(ar<int, 2> ev : events2){
        sm += ev[1];
        // cout << ev[0] << " suma en esta posicion: " << sm << "\n";
        mx = max(mx, sm);
    }
    if(mx > k){
        cout << "impossible\n";
        return;
    }else{
        rep(i, q){
            cout << needs[i];
        }
        cout << "\n";
    }
}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
