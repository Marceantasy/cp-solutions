// 1374D - Zero Remainder Array
// https://codeforces.com/contest/1374/problem/D
// Accepted: https://codeforces.com/contest/1374/submission/92532004

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(auto &it : a) cin >> it;
        map<int, int> cnt;
        int mx=0;
        for(auto &it : a){
            if(it%k == 0) continue;
            ++cnt[k-it%k];
            mx = max(mx, cnt[k - it % k]);
        }
        long long ans = 0;
        for(auto[key, value]: cnt){
            if(value == mx){
                ans = k* 1ll* (value-1) + key+1;
            }
        }

        cout << ans << "\n";

    }

}
