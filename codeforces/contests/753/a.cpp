// 753A - Santa Claus and Candies
// https://codeforces.com/contest/753/problem/A
// Accepted: https://codeforces.com/contest/753/submission/124912199

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 5001, M = 1e9+7;
int dp[mxN][mxN];
string a[mxN]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n;
    int ans = 0;  
    for(int i = 1; i<=n; ++i){
        if((i*(i+1))/2 <= n){
            ans = i; 
        }
    }
    cout << ans << "\n";
     
    for(int i = 1; i<ans; ++i){
        cout << i << " ";
        n-=i; 
    }
    cout << n;
}
