// 104015C - Groups
// https://codeforces.com/gym/104015/problem/C
// Accepted: https://codeforces.com/gym/104015/submission/187864483

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 
int n, a[1005][5];

void solve(){
    cin >> n; 
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<5; ++j){
            cin >> a[i][j];
        }
    }
    bool ans = false;
    for(int i = 0; i<5; ++i){
        for(int j = i+1; j<5; ++j){
            int cnt1 = 0, cnt2 = 0, cnt3 = 0;
            for(int k = 0; k<n; ++k){
                if(a[k][i] == 1 && a[k][j] == 1){
                    cnt3++;
                }else if(a[k][i] == 1){
                    cnt1++;
                }else if(a[k][j] == 1){
                    cnt2++;
                }
            }
            if(cnt1 > cnt2) swap(cnt1, cnt2);
            if(max(cnt2, cnt1)-min(cnt2, cnt1) <= cnt3 && cnt1+cnt2+cnt3 == n){
                ans = true;
            }
        }
    }
    cout << (ans?"YES":"NO");
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    cout << fixed << setprecision(6);
    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
