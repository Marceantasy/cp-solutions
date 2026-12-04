// 106679D - Dragons in Harmony
// https://codeforces.com/gym/106679/problem/D
// Accepted: https://codeforces.com/gym/106679/submission/395033822

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 1e5+5;
int n, m;

vector<vector<char>> flipX(vector<vector<char>> b){
    int N = b.size();
    int M = b[0].size();
    rep(i, N){
        rep(j, M/2){
            swap(b[i][j], b[i][M-1-j]);
        }
    }
    return b;
}
vector<vector<char>> flipY(vector<vector<char>> b){
    int N = b.size();
    int M = b[0].size();
    rep(i, N/2){
        rep(j, M){
            swap(b[i][j], b[N-1-i][j]);
        }
    }
    return b;
}

vector<vector<char>> rotate(vector<vector<char>> b){
    int N = b.size();
    int M = b[0].size();
    vector<vector<char>> c(M, vector<char>(N));
    rep(i, N){
        rep(j, M){
            c[j][N-1-i] = b[i][j]; 
        }
    }
    return c;
}

void solve(){
    cin >> n >> m;
    vector<vector<char>> a(n, vector<char>(m));
    rep(i, n){
        rep(j, m){
            cin >> a[i][j];
        }
    }

    vector<vector<char>> b1_1 = a;
    int ans = 0;
    vector<vector<char>> b1_2 = flipX(b1_1);
    
    vector<vector<char>> b2_1 = rotate(b1_1);
    vector<vector<char>> b2_2 = flipX(b2_1);

    vector<vector<char>> b3_1 = rotate(b2_1);
    vector<vector<char>> b3_2 = flipX(b3_1);

    vector<vector<char>> b4_1 = rotate(b3_1);
    vector<vector<char>> b4_2 = flipX(b4_1);

    ans += (b1_1 == a);
    ans += (b1_2 == a);
    ans += (b2_1 == a);
    ans += (b2_2 == a);
    ans += (b3_1 == a);
    ans += (b3_2 == a);
    ans += (b4_1 == a);
    ans += (b4_2 == a);
     
    cout << ans << "\n";
}


signed main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
