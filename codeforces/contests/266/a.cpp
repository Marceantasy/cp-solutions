// 266A - Stones on the Table
// https://codeforces.com/contest/266/problem/A
// Accepted: https://codeforces.com/contest/266/submission/97668856

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 1e3,M=1e9+7;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n;
    cin >> n;
    vector<char> a(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    int ans= 0;
    for(int i = 1; i<n; ++i){
        if(a[i]==a[i-1]){
            ans++;
        }
    }
    cout << ans;
}
