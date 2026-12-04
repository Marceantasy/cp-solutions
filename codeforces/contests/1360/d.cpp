// 1360D - Buying Shovels
// https://codeforces.com/contest/1360/problem/D
// Accepted: https://codeforces.com/contest/1360/submission/101063266

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")

const int Mxn = 2e5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        int ans = n;
        for(int j = 1; j*j<=n; ++j){
            if(n%j==0){
                if(j<=k){
                    ans = min(ans, n/j);
                }
                if(n/j<=k){
                    ans = min(ans, j);
                }
            }
        }
        cout << ans << "\n";
    }
}
