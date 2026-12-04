// 492B - Vanya and Lanterns
// https://codeforces.com/contest/492/problem/B
// Accepted: https://codeforces.com/contest/492/submission/123372603

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5, M = 1e9+7; 
int n, l;
double a[mxN];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(12); 
    cin >> n >> l; 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    sort(a, a+n);
    double ans = max(a[0], l-a[n-1]); 
    for(int i = 1; i<n; ++i){
        ans = max(ans, (a[i]-a[i-1])/2); 
    }
    cout << ans << "\n";
}
