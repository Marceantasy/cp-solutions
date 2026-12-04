// 103809B - Divisibilidad
// https://codeforces.com/gym/103809/problem/B
// Accepted: https://codeforces.com/gym/103809/submission/187853723

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int a, b; 
    cin >> a >> b; 
    if(a < b) swap(a, b);
    if(a%2 == 0 || b%2 == 0){
        cout << a+b << "\n";
    }else{
        cout << a-b << "\n";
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
