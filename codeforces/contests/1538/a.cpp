// 1538A - Stone Game
// https://codeforces.com/contest/1538/problem/A
// Accepted: https://codeforces.com/contest/1538/submission/118978346

#include <bits/stdc++.h> 
 
using namespace std;
 
#define ll long long
#define ar array
 
const int mxN = 2e5, M = 1e9+7;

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
        vector<int> a(n); 
        int mn = 1e9, mx = 0;  
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
            if(mn > a[i]){
                mn = a[i]; 
            }
            if(mx < a[i]){
                mx = a[i]; 
            }
        }
        int ans = 1e9; 
        for(int i = 0, cnt = 0; i<n; ++i){
            if(mn == a[i]){
                cnt++; 
            }
            if(mx == a[i]){
                cnt++; 
            }
            if(cnt == 2){
                ans = min(ans, i+1);
            }
        }
        for(int i = n-1, cnt = 0, pasos = 0; i>=0; --i, pasos++){
            if(mn == a[i]){
                cnt++; 
            }
            if(mx == a[i]){
                cnt++; 
            }
            if(cnt == 2){
                ans = min(ans, pasos+1); 
            }
        }
        int l = 0, r = n-1, cnt = 2; 
        while(a[l] != mn && a[l] != mx){
            cnt++;
            l++; 
        }
        while(a[r] != mn && a[r] != mx){
            cnt++;
            r--;
        }
        ans = min(ans, cnt);
        cout << ans << "\n";
    }
}
