// 1440B - Sum of Medians
// https://codeforces.com/contest/1440/problem/B
// Accepted: https://codeforces.com/contest/1440/submission/99053301

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 2e5+5;
int a[Mxn];

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        ll n, k;
        cin >> k >> n;
        for (int i=1;i<=n*k;i++){
            cin >> a[i];
        }
        ll x=(k+1)/2 - 1;
        x = k - x;
        ll z=n*k+1;
        ll ans=0;
        while(n--){
            z-=x;
            if (z<=0) break;
            ans+=a[z];
        }
        cout << ans << endl;
    }
}
