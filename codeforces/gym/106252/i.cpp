// 106252I - Volunteer Simulator
// https://codeforces.com/gym/106252/problem/I
// Accepted: https://codeforces.com/gym/106252/submission/353640203

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5; 
bool ac[420][20];
int cnt[420];

void solve(){
    memset(ac, 0, sizeof(ac));    
    memset(cnt, 0, sizeof(cnt));
    int n;
    cin >> n;
    rep(i, n){
        int a, b, c;
        cin >> a >> b >> c;
        if(ac[a][b]){
            cout << "0\n";
        }else{
            ac[a][b] = 1;
            if(c < 240){
                cout << b << "\n";
            }else{
                if(cnt[a] < 3){
                    cout << b << "\n";
                }else{
                    cout << "0\n";
                }
            }
            cnt[a]++;
        }
    }
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
