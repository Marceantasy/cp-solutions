// 766B - Mahmoud and a Triangle
// https://codeforces.com/contest/766/problem/B
// Accepted: https://codeforces.com/contest/766/submission/96321764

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

    int n;
    cin>>n;
    vector<int> a(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    bool flag= 0;
    sort(a.begin(), a.end());
    for(int i = 0; i+2<n;++i){
        if(a[i]+a[i+1] > a[i+2]){
            flag = true;
            break;
        }
    }
    cout <<(flag? "YES": "NO");
}
