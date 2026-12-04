// 1519B - The Cake Is a Lie
// https://codeforces.com/contest/1519/problem/B
// Accepted: https://codeforces.com/contest/1519/submission/114569200

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 2e5, M = 1e9+7;
int n, m, k; 
bool can = 0; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t; 
    cin >> t; 
    while(t--){
        cin >> n >> m >> k;
        ll ans = n-1;
        for(int i = 0; i<n; ++i){
            ans+=m-1; 
        }
        if(ans == k){
            cout << "YES\n"; 
        }else{
            cout << "NO\n"; 
        }
    }
}
