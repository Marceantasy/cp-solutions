// 1480B - The Great Hero
// https://codeforces.com/contest/1480/problem/B
// Accepted: https://codeforces.com/contest/1480/submission/106847566

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7;

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        ll A, B, n; 
        cin >> A >> B >> n; 
        vector<ar<ll, 2>> a(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i][0]; 
        }
        for(int i = 0; i<n; ++i){
            cin >> a[i][1];
        }
        bool ans = true; 
        sort(a.begin(), a.end()); 
        for(int i = 0; i<n; ++i){
            if(i==n-1){
                B-=a[i][0]*1LL*(((A+a[i][1]-1)/A)-1);
                if(B>0){ 
                    break;
                }else{
                    ans = false; 
                    break;
                }
            }
            B -= a[i][0]*1LL*((A+a[i][1]-1)/A);
            if(B<=0){
                ans = false; 
                break;
            }
            
        }
        if(ans && B>=1){
            cout << "YES"; 
        }else{
            cout << "NO";
        }
        cout << "\n";
         
    }
}
