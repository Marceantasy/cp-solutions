// 1858A - Buttons
// https://codeforces.com/contest/1858/problem/A
// Accepted: https://codeforces.com/contest/1858/submission/218922294

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    ll a, b, c;
    cin >> a >> b >> c;
    a += (c+1)/2;
    b += c/2;
    if(b >= a){
        cout << "Second\n";
    }else{
        cout << "First\n";
    }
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
