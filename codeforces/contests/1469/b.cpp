// 1469B - Red and Blue
// https://codeforces.com/contest/1469/problem/B
// Accepted: https://codeforces.com/contest/1469/submission/102650012

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2e5, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int sum = 0, mx = -1e9, ans = 0;
        for(int i = 0; i<n; ++i){
            int a;
            cin >> a;
            sum += a;
            mx = max(mx, sum);
        }
        ans += max(mx, 0);
        mx = -1e9, sum = 0;
        int m;
        cin >> m;
        for(int i = 0, a; i<m; ++i){
            cin >> a;
            sum+=a;
            mx = max(mx, sum);
        }
        ans += max(0, mx);
        cout << ans << "\n";
    }
}
