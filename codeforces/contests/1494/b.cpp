// 1494B - Berland Crossword
// https://codeforces.com/contest/1494/problem/B
// Accepted: https://codeforces.com/contest/1494/submission/109119885

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7;  

void solve(){
    int n, u, r, d, l; 
    cin >> n >> u >> r >> d >> l; 
    for(int i = 0; i<16; ++i){
        int ru = u, rr = r, rd = d, rl = l; 
        if(i&1){
            ru--; 
            rl--; 
        }if(i&2){
            rl--; 
            rd--; 
        }if(i&4){
            rd--; 
            rr--; 
        }if(i&8){
            ru--; 
            rr--; 
        }
        if(min(min(ru, rd), min(rr, rl))>=0 && max(max(ru, rd), max(rr, rl))<=n-2){
            cout << "YES\n";
            return;  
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

    int t; 
    cin >> t; 
    while(t--){
       solve(); 
    }
}
