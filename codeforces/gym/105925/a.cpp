// 105925A - Ambiguous Schrödinger Cat
// https://codeforces.com/gym/105925/problem/A
// Accepted: https://codeforces.com/gym/105925/submission/321809911

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1005, M = 1e9+7;

void solve(){
    int a, b;
    cin >> a >> b;
    if(a == 1){
        cout << "vivo e morto";
    }else{
        if(b == 0){
            cout << "morto";
        }else{
            cout << "vivo";
        }
    }

}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
 
    // cin >> T;
    while(T--){
        solve();
    }
}
