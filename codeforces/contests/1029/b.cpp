// 1029B - Creating the Contest
// https://codeforces.com/contest/1029/problem/B
// Accepted: https://codeforces.com/contest/1029/submission/97588481

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M = 1e9+7;
const int nax = 150123;
const int Mxn= 1e9+1;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    int ans = 0;
    for(int i = 0; i<n; ++i){
        int j = i;
        while(j+1<n&&a[j+1]<=a[j]*2){
            j++;
        }
        ans = max(ans, j-i+1);
        i=j;
    }
    cout << ans;
}
