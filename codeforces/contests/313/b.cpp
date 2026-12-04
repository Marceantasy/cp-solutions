// 313B - Ilya and Queries
// https://codeforces.com/contest/313/problem/B
// Accepted: https://codeforces.com/contest/313/submission/93071530

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    string s;
    cin >> s;
    int m;
    cin >> m;
    int dp[100005];
    int cnt =0;
    for(int i=1; i<s.size(); i++){
        if (s[i] == s[i-1]){
            cnt++;
        }
        dp[i] = cnt;
    }
    while(m--){
        int l, r;
        cin >> l >> r;
        cout << dp[r-1] - dp[l-1] << "\n";
    }

}
