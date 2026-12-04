// 2069B - Set of Strangers
// https://codeforces.com/contest/2069/problem/B
// Accepted: https://codeforces.com/contest/2069/submission/306688391

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 7e2+5, M = 1e9+7; 
int a[mxN][mxN], n, m;

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<m;
}

int dx[4] = {-1, 0, 1, 0};
int dy[4] = {0, 1, 0, -1};

void solve(){
    cin >> n >> m;
    vector<int> val(n*m+1, 0);
    rep(i, n){
        rep(j, m){
            cin >> a[i][j], --a[i][j];
            val[a[i][j]] = 1;
        }
    }
    rep(i, n){
        rep(j, m){
            rep(k, 4){
                int ni = i+dx[k];
                int nj = j+dy[k];
                if(e(ni, nj) && a[i][j] == a[ni][nj]) val[a[i][j]] = 2;
            }
        }
    }
    vector<int> bb;
    rep(i, n*m){
        if(val[i] != 0) bb.push_back(val[i]);
    }
    sort(bb.begin(), bb.end());
    int ans = 0;
    rep(i, bb.size()-1){
        ans += bb[i]; 
    }
    cout << ans << "\n";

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
