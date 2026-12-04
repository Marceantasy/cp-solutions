// 706B - Interesting drink
// https://codeforces.com/contest/706/problem/B
// Accepted: https://codeforces.com/contest/706/submission/92995547

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n; cin >> n;
    int a[n+10];
    for(int i=0; i <n; i++){
        cin >> a[i];
    }
    int q;
    cin >> q;
    sort(a, a+n);
    for(int i = 0; i<q; i++){
        int x;
        cin >> x;
        int ans = upper_bound(a, a+n, x) -a;
        cout << ans << "\n";
    }

}
