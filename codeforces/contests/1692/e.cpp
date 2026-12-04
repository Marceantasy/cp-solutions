// 1692E - Binary Deque
// https://codeforces.com/contest/1692/problem/E
// Accepted: https://codeforces.com/contest/1692/submission/160624577

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n, s; 
    cin >> n >> s; 
    vector<int> a(n), pref(n);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        if(i){
            pref[i] += pref[i-1]; 
        }
        if(a[i] == 1){
            pref[i]++;
        }
    }
    if(pref[n-1] < s){
        cout << "-1\n";
        return; 
    }
    if(pref[n-1] == s){
        cout << "0\n"; 
        return;
    }
    int ans = n; 
    int l = 0, r = 0; 
    while(true){
        if (pref[r] - (l?pref[l-1]:0) == s) {
            ans = min(ans, l-1 + (n - r));
            r++;
        } else if (pref[r] - (l?pref[l-1]:0) < s) {
            r++;
        } else if (pref[r] - (l?pref[l-1]:0) > s) {
            l++;
        }
        if(l == n || r == n){
            break;
        }
    }
    cout << ans << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
