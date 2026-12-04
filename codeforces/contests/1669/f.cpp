// 1669F - Eating Candies
// https://codeforces.com/contest/1669/problem/F
// Accepted: https://codeforces.com/contest/1669/submission/154357372

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    ll cnt1 = 0, cnt2 = 0; 
    int l = 0, r = n-1, ans = 0;
    while(l<=r){
        if(cnt1 <= cnt2){
            cnt1+=a[l++];
        }else{
            cnt2+=a[r--];
        }
        if(cnt1 == cnt2){
            ans = l + (n-r-1);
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
