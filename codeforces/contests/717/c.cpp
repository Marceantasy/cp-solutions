// 717C - Potions Homework
// https://codeforces.com/contest/717/problem/C
// Accepted: https://codeforces.com/contest/717/submission/123232858

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 10007;
int n, a[mxN]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }    
    sort(a, a+n);
    ll ans = 0;
    for(int i = 0; i<n; ++i){
        ans = (ans+(((a[i]%M)*(a[n-i-1]%M))%M))%M;
    }
    cout << ans;
}
