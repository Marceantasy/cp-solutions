// 102697003 - Triangle Sum
// https://codeforces.com/gym/102697/problem/003
// Accepted: https://codeforces.com/gym/102697/submission/92303247

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n, ans=0;
    cin >> n;
    while(n--){
        int t;
        cin >> t;
        ans += t*3;
    }
    cout << ans;
}
