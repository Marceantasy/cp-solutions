// 2073L - Boarding Queue
// https://codeforces.com/contest/2073/problem/L
// Accepted: https://codeforces.com/contest/2073/submission/365274201

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;
int n, m, x, p;

int dx[4] = {1, 0, 0, -1};
int dy[4] = {0, 1, -1, 0};

bool e(int i, int j){
    return i >= 0 && i < n && j >= 0 && j < m;
}

void solve(){
    cin >> n >> m >> x >> p;
    vector<vector<int>> a(n, vector<int>(m));
    rep(i, n){
        rep(j, m){
            cin >> a[i][j];
            if(a[i][j] == 0) a[i][j] = 10000000;
        }
    }
    set<int> ss;
    rep(i, n){
        rep(j, m){
            if(a[i][j] <= p){
                rep(k, 4){
                    int ni = i+dx[k];
                    int nj = j+dy[k];
                    if(e(ni, nj) && a[ni][nj] <= x && a[ni][nj]+p-a[i][j] <= x){
                        ss.insert(a[ni][nj]+p-a[i][j]);
                    }
                }
            }
        }
    }
    cout << ss.size() << "/" << x-1 << "\n";
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
