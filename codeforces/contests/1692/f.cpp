// 1692F - 3SUM
// https://codeforces.com/contest/1692/problem/F
// Accepted: https://codeforces.com/contest/1692/submission/160583460

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 
bool can[10][10][10];

void solve(){
    int n;
    cin >> n; 
    vector<int> cnt(10), a(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        cnt[a[i]%10]++;
    }
    vector<int> flag(10, 0); 
    for(int i = 0; i<10; ++i){
        for(int j = 0; j<10; ++j){
            for(int k = 0; k<10; ++k){
                if(can[i][j][k]){
                    flag[i]++; 
                    flag[j]++;
                    flag[k]++;
                    if(flag[i] <= cnt[i] && flag[j] <= cnt[j] && flag[k] <= cnt[k]){
                        cout << "YES\n";
                        return;
                    }
                    flag[i]--; 
                    flag[j]--;
                    flag[k]--;
                }
            }
        }
    }
    cout << "NO\n";
    
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    memset(can, 0, sizeof(can)); 
    for(int i = 0; i<10; ++i){
        for(int j = 0; j<10; ++j){
            for(int k = 0; k<10; ++k){
                if((i+j+k)%10 == 3){
                    can[i][j][k] = true;
                }
            }
        }
    }
    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
