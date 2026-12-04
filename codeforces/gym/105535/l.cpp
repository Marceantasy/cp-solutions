// 105535L - Late Autumn Set of Cards
// https://codeforces.com/gym/105535/problem/L
// Accepted: https://codeforces.com/gym/105535/submission/344373372

#include<bits/stdc++.h>

using namespace std;


#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;
#define ar array

const int mxN = 1e5+5;
int dp[mxN][4][2][2], opt[mxN][4][2][2];

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    vector<array<int, 3>> b(n, {-1, -1, -1});
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        int fa = a[i];
        ar<int, 3> cnt = {0, 0, 0};
        while(fa % 2 == 0){
            cnt[0]++;
            fa /= 2;
        }
        while(fa % 269 == 0){
            cnt[1]++;
            fa /= 269;
        }
        while(fa % 7487 == 0){
            cnt[2]++;
            fa /= 7487; 
        }
        if(fa == 1){
            b[i] = cnt;
        }
    }
    memset(dp, 0, sizeof(dp));
    dp[0][0][0][0] = 1;
    opt[0][0][0][0] = -1;
    for(int i = 0; i<n; ++i){
        for(int x = 0; x<4; ++x){
            for(int y = 0; y<2; ++y){
                for(int z = 0; z<2; ++z){
                    if(dp[i][x][y][z] == 0) continue;
                    dp[i+1][x][y][z] = 1;
                    opt[i+1][x][y][z] = opt[i][x][y][z];
                    if(b[i][0] == -1) continue;
                    if(b[i][0]+x <= 3 && b[i][1]+y <= 1 && b[i][2]+z <= 1 && !dp[i+1][x+b[i][0]][y+b[i][1]][z+b[i][2]]){
                        dp[i+1][x+b[i][0]][y+b[i][1]][z+b[i][2]] = 1;
                        opt[i+1][x+b[i][0]][y+b[i][1]][z+b[i][2]] = i; 
                    }
                }
            }
        }
    }
    if(dp[n][3][1][1] == 0){
        cout << "0\n";
        return;
    }

    ar<int, 3> f = {3, 1, 1};
    ar<int, 3> zero = {0, 0, 0};
    vector<int> ans;
    int idx = opt[n][3][1][1];


    while(f != zero){
        ans.push_back(a[idx]);
        f[0] -= b[idx][0];
        f[1] -= b[idx][1];
        f[2] -= b[idx][2];
        idx = opt[idx][f[0]][f[1]][f[2]];
    }
    cout << ans.size() << "\n";
    for(int val : ans){
        cout << val << " ";
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;
    while(t--)
        solve();
}
