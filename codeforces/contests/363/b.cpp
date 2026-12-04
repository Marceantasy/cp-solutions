// 363B - Fence
// https://codeforces.com/contest/363/problem/B
// Accepted: https://codeforces.com/contest/363/submission/124912977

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
    int i = 0;
    int sum = 0; 
    for(i = 0; i<k; ++i){
        sum += a[i]; 
    }
    pair<int, int> ans = {sum, 0}; 
    int pos = 0; 
    for(i = k; i<n; ++i, ++pos){
        sum += a[i];
        sum -= a[pos];
        if(ans.first > sum){
            ans = {sum, pos+1};
        }
    }
    cout << ans.second +1 << "\n";
}
