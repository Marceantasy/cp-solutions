// 1491A - K-th Largest Value
// https://codeforces.com/contest/1491/problem/A
// Accepted: https://codeforces.com/contest/1491/submission/108677552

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

    int n, q;
    cin >> n >> q; 
    vector<int> a(n); 
    int cnt = 0; 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
        if(a[i] == 1){
            cnt++; 
        }
    }
    while(q--){
        int qt, pos; 
        cin >> qt >> pos, --pos; 
        if(qt == 1){
            if(a[pos] == 0){
                a[pos] = 1;
                cnt++; 
            }else{
                a[pos] = 0; 
                cnt--; 
            }
        }else if(qt == 2){
            if(pos < cnt){
                cout << 1 << "\n"; 
            }else{
                cout << 0 << "\n"; 
            }
        }
    }
}
