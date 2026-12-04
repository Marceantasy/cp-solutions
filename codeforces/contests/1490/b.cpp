// 1490B - Balanced Remainders
// https://codeforces.com/contest/1490/problem/B
// Accepted: https://codeforces.com/contest/1490/submission/107571032

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        vector<int> cnt(3);  
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            cnt[x%3]++; 
        }
        int ans = 0; 
        while(cnt[0] != cnt[1] || cnt[0] != cnt[2] || cnt[1] != cnt[2]){  
            for(int i = 0; i<2; ++i){
                if(cnt[i] > cnt[i+1]){
                    cnt[i+1]++; 
                    cnt[i]--; 
                    ans++; 
                }
            }
            if(cnt[2] > cnt[0]){
                cnt[0]++; 
                cnt[2]--; 
                ans++;
            }
        }
        cout << ans << "\n"; 
    }
}
