// 2137C - Maximum Even Sum
// https://codeforces.com/contest/2137/problem/C
// Accepted: https://codeforces.com/contest/2137/submission/337304166

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    ll a, b;
    cin >> a >> b;
    if(b%2 == 1){
        if(a%2 == 0){
            cout << "-1\n";
            return;
        }else{
            cout << a*b + 1LL << "\n";
            return;
        }
    }else{
        if(a%2 == 1){
            if(b%4 == 0){
                cout << a*b/2 + 2 << "\n";
                return;
            }else{
                cout << "-1\n";
                return;
            }
        }else{
            cout << a*b/2 + 2 << "\n";
            return;
        }
    }

} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
