// 1426C - Increase and Copy
// https://codeforces.com/contest/1426/problem/C
// Accepted: https://codeforces.com/contest/1426/submission/100234028

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>

const int Mxn = 2e6, M =1e9+7;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int ans = 1e9;
        for(int i=1; i*i<=n; ++i){
            ans = min(ans,i-1+((n-i)+i-1)/i);
        }
        cout << ans << "\n";
    }
}
