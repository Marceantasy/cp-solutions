// 1450C2 - Errich-Tac-Toe (Hard Version)
// https://codeforces.com/contest/1450/problem/C2
// Accepted: https://codeforces.com/contest/1450/submission/339646092

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
string s[305];
int cnt[3][2];

void solve(){
    memset(cnt, 0, sizeof(cnt));
    int n;
    cin >> n; 
    int tot = 0;
    rep(i, n){
        cin >> s[i];
        rep(j, n){
            if(s[i][j] == 'O' || s[i][j] == 'X'){
                tot++;
                cnt[(i+j)%3][(s[i][j] == 'X')]++;
            }
        }
    }
    rep(i, 3){
        rep(j, 3){
            if(i == j) continue;
            if(cnt[i][0] + cnt[j][1] <= tot/3){
                rep(k, n){
                    rep(l, n){
                        if(s[k][l] == 'O' && (k+l)%3 == i) s[k][l] = 'X';
                        else if(s[k][l] == 'X' && (k+l)%3 == j) s[k][l] = 'O';
                    }
                    cout << s[k] << "\n";
                }
                return;
            }
        }
    }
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
