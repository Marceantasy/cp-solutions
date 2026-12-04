// 1862B - Sequence Game
// https://codeforces.com/contest/1862/problem/B
// Accepted: https://codeforces.com/contest/1862/submission/220194252

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7; 
int n, a[mxN];

void solve(){
    cin >> n;
    rep(i, n) cin >> a[i];
    vector<int> ans;
    ans.push_back(a[0]);
    for(int i = 1; i<n; ++i){
        if(a[i] < a[i-1]){
            ans.push_back(max(1, a[i]-1)); 
        }
        ans.push_back(a[i]);
    }
    cout << ans.size() << "\n";
    rep(i, (int)ans.size()){
        cout << ans[i] << " ";
    }
    cout << '\n';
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
