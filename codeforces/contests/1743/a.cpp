// 1743A - Password
// https://codeforces.com/contest/1743/problem/A
// Accepted: https://codeforces.com/contest/1743/submission/176721045

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    vector<int> can(10, 1); 
    for(int i = 0; i<n; ++i){
        int x; 
        cin >> x; 
        can[x] = false;
    }
    int ans = 0; 
    vector<int> cnt(10, 0);
    for(int i = 0; i<10; ++i){
        cnt[i]++;
        for(int j = 0; j<10; ++j){
            cnt[j]++;
            for(int x = 0; x<10; ++x){
                cnt[x]++;
                for(int y = 0; y<10; ++y){
                    cnt[y]++;
                    int flag = 0;
                    for(int as = 0; as<10; ++as){
                        if(cnt[as] == 2 && can[as]){
                            flag++;
                        }
                    }
                    if(flag == 2) ans++;
                    cnt[y]--;
                }
                cnt[x]--;
            }
            cnt[j]--;
        }
        cnt[i]--;
    }
    cout << ans << "\n";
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
