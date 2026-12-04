// 37A - Towers
// https://codeforces.com/contest/37/problem/A
// Accepted: https://codeforces.com/contest/37/submission/154612547

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int cnt = 0, ans = 0; 
    for(int i = 0; i<n; ){
        int idx = i; 
        cnt++;
        int flag = 0;
        while(idx < n && a[idx] == a[i]){
            flag++;
            idx++;
        }
        i = idx;
        ans = max(ans, flag);
    }
    cout << ans << " " << cnt << "\n";
}
