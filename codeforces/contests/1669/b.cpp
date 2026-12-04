// 1669B - Triple
// https://codeforces.com/contest/1669/problem/B
// Accepted: https://codeforces.com/contest/1669/submission/154302936

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

void solve(){
    int n; 
    cin >> n;
    vector<int> a(n), cnt(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i], a[i]--;
        cnt[a[i]]++;
    }
    for(int i = 0; i<n; ++i){
        if(cnt[i] >= 3){
            cout << i+1 << "\n";
            return;
        }
    }
    cout << -1 << "\n";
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
