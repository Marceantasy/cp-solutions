// 1430B - Barrels
// https://codeforces.com/contest/1430/problem/B
// Accepted: https://codeforces.com/contest/1430/submission/96014495

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;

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
        vector<ll> a(n);
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        sort(a.rbegin(), a.rend());
        for(int i = 1; i<=k; ++i){
            a[0] += a[i];
        }
        cout << a[0] << "\n"
        ;
    }
}
