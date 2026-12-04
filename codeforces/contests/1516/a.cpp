// 1516A - Tit for Tat
// https://codeforces.com/contest/1516/problem/A
// Accepted: https://codeforces.com/contest/1516/submission/113735242

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 1e5+1, M = 1e9+7;  

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, k, cnt = 0; 
        cin >> n >> k;
        vector<int> a(n);
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        for(int i = 0; i<n; ++i){
            if(a[i] > 0 && k>0){
                while(a[i] > 0){        
                    k--; 
                    a[i]--; 
                    cnt++; 
                    if(k==0){
                        break; 
                    }
                }
            }
        }
        a[n-1] += cnt; 
        for(int i = 0; i<n; ++i){
            cout << a[i] << " ";
        } 
        cout << "\n";
    }
}
