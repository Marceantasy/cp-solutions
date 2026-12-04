// 1498B - Box Fitting
// https://codeforces.com/contest/1498/problem/B
// Accepted: https://codeforces.com/contest/1498/submission/111414263

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e6 + 10;
int cnt[mxN];  

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, W; 
        cin >> n >> W; 
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            cnt[x]++; 
        }
        ll ans = 0;
        while(n){
            ll act = W; 
            for(int i = (1<<20); i>0; i>>=1){
                while(cnt[i] > 0 && act >= i){
                    cnt[i]--; 
                    --n; 
                    act -= i; 
                }
            }
            ans++; 
        } 
        cout << ans << "\n"; 
    }    
}
