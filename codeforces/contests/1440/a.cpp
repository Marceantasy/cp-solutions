// 1440A - Buy the String
// https://codeforces.com/contest/1440/problem/A
// Accepted: https://codeforces.com/contest/1440/submission/99052429

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 2e5;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n, c0, c1, h;
        string s;
        cin >> n >> c0 >> c1 >> h >> s;
        int ans = 0;
        for(auto u : s) {
            if(u == '0')
                ans += min(c0, c1 + h);
            else
                ans += min(c1, c0 + h);
        }
        cout << ans << endl;
    }
}
