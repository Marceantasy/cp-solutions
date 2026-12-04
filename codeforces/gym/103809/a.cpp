// 103809A - Alineaciones
// https://codeforces.com/gym/103809/problem/A
// Accepted: https://codeforces.com/gym/103809/submission/187853117

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 
int a[4][105];
int f[4];

int sum(int num, int idx){
    int ret = 0;
    for(int i = 0; i<num; ++i){
        ret += a[idx][i];
    }
    return ret;
}

void solve(){
    for(int i = 0; i<4; ++i){
        cin >> f[i]; 
        for(int j = 0; j<f[i]; ++j){
            cin >> a[i][j];
        }
        sort(a[i], a[i]+f[i]);
        reverse(a[i], a[i]+f[i]);
    }
    ar<int, 4> ans = {a[0][0], -1, -1, -1};
    for(int i = 0; i<=min(10, f[1]); ++i){
        for(int j = 0; j<=min(10, f[2]); ++j){
            for(int k = 0; k<=min(10, f[3]); ++k){
                if(i+j+k != 10) continue;
                ar<int, 4> ss = {sum(i, 1)+sum(j, 2)+sum(k, 3)+a[0][0], i, j, k};
                if(ss > ans){
                    ans = ss;
                }
            }
        }
    }
    cout << ans[0] << " " << ans[1] << "-" << ans[2] << "-" << ans[3] << "\n";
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
