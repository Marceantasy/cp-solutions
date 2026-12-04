// 732B - Cormen --- The Best Friend Of a Man
// https://codeforces.com/contest/732/problem/B
// Accepted: https://codeforces.com/contest/732/submission/124911847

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

    int n, k; 
    cin >> n >> k; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    int ans = 0; 
    for(int i = 1; i<n; ++i){
        if(a[i] + a[i-1] < k){
            ans += k-(a[i]+a[i-1]);
            a[i] += k-(a[i]+a[i-1]);
        }
    }
    cout << ans << "\n";
    for(int i = 0; i<n; ++i){
        cout << a[i] << " ";
    }
}
