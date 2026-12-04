// 1213B - Bad Prices
// https://codeforces.com/contest/1213/problem/B
// Accepted: https://codeforces.com/contest/1213/submission/96286175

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
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i = 0;i<n; ++i){
            cin>>a[i];
        }
        int mn = a[n-1];
        int ans = 0;
        for(int i = n-1; i>=0; --i){
            if(a[i]>mn){
                ans++;
            }else{
                mn=a[i];
            }
        }
        cout << ans << "\n";
    }
}
