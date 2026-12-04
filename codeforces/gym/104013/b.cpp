// 104013B - Bicycle
// https://codeforces.com/gym/104013/problem/B
// Accepted: https://codeforces.com/gym/104013/submission/182075417

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int a, x, b, y, t; 
    cin >> a >> x >> b >> y >> t; 
    cout << a+21*max(0, t-30)*x << " " << b+21*max(0, t-45)*y << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
