// 489B - BerSU Ball
// https://codeforces.com/contest/489/problem/B
// Accepted: https://codeforces.com/contest/489/submission/100486173

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>

const int Mxn = 5e3, M =1e9+7;
ll dp[Mxn+1];

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, m;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    cin >> m;
    vector<int> b(m);
    for(int i = 0; i<m; ++i){
        cin >> b[i];
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int ans = 0;
    for(int i = 0; i<n; ++i){
        for(int j = 0; j<m; ++j){
            if(abs(a[i]-b[j])<=1){
                b[j] = 1e8;
                ans++;
                break;
            }
        }
    }
    cout << ans << "\n";
}
