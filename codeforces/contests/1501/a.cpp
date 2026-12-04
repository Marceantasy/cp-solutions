// 1501A - Alexey and Train
// https://codeforces.com/contest/1501/problem/A
// Accepted: https://codeforces.com/contest/1501/submission/109857638

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long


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
        vector<int> a(n), b(n), c(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i] >> b[i]; 
        }
        for(int i = 0; i<n; ++i){
            cin >> c[i]; 
        }
        ll ans = 0; 
        int last = 0; 
        for(int i = 0; i<n; ++i){
            ans+=a[i]-last+c[i];
            if(i==n-1){
                break; 
            }
            int res = (b[i]-a[i]+2-1)/2; 
            ans+=res;   
            if(ans < b[i]){
                ans = b[i];
            }
            last = b[i]; 
        }
        cout << ans << "\n"; 
    }
}
