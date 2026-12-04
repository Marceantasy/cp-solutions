// 1845B - Come Together
// https://codeforces.com/contest/1845/problem/B
// Accepted: https://codeforces.com/contest/1845/submission/211506274

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5, M = 1e9+7; 
pair<ll, ll> pos[3];
ll ff[4][3];

void solve(){
    memset(ff, 0, sizeof(ff));
    rep(i, 3){
        cin >> pos[i].first >> pos[i].second;
    }
    for(int i = 1; i<3; ++i){
        ff[0][i] = abs(pos[i].first - pos[0].first);
        ff[1][i] = abs(pos[i].second - pos[0].second);
        ff[2][i] = abs(pos[0].first - pos[i].first);
        ff[3][i] = abs(pos[0].second - pos[i].second); 
    }
    ll ans = 0;
    int cnt = 0, cnt2 = 0;
    if(pos[1].first >= pos[0].first && pos[2].first >= pos[0].first){
        ans += min(ff[0][1], ff[0][2]);
    }
    // if(pos[1].first == pos[0].first && pos[2].first == pos[0].first){
    //     cnt2++;
    // }
    // if(pos[1].second == pos[0].second && pos[2].second == pos[0].second){
    //     cnt2++;
    // }
    if(pos[1].first <= pos[0].first && pos[2].first <= pos[0].first){
        ans += min(ff[2][1], ff[2][2]);
        //cout << min(ff[2][1], ff[2][2]) << "\n";
        
    }
    if(pos[1].second >= pos[0].second && pos[2].second >= pos[0].second){
        ans += min(ff[1][1], ff[1][2]);
        //cout << min(ff[1][1], ff[1][2]) << "\n";
    }
    if(pos[1].second <= pos[0].second && pos[2].second <= pos[0].second){
        ans += min(ff[3][1], ff[3][2]);
        //cout << min(ff[3][1], ff[3][2]) << "\n";
    }
    //cout << "\n";
    rep(i, 4){
        //cout << ff[i][1] << " " << ff[i][2] << "\n";
        //ans += max(ff[i][1], ff[i][2]);
    }
    cout << ans+1 << '\n';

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
