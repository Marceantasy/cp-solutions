// 1878B - Aleksa and Stack
// https://codeforces.com/contest/1878/problem/B
// Accepted: https://codeforces.com/contest/1878/submission/225317092

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 

void solve(){
    ll n;
    cin >> n;
    cout << "4 6 8 ";
    ll num = 10;
    ll last = 8;
    for(int i = 4; i<=n; ++i){
        while(num == last || (num+last)%3 == 0) num+=2;
        cout << num << " ";
        last = num;
    }
    cout << "\n";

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
