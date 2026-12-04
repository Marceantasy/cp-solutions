// 1662A - Organizing SWERC
// https://codeforces.com/contest/1662/problem/A
// Accepted: https://codeforces.com/contest/1662/submission/155454663

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n; 
    cin >> n; 
    vector<int> f[10];
    int ans = 0; 
    for(int i = 0; i<n; ++i){
        int a, b; 
        cin >> a >> b, --b; 
        f[b].push_back(a); 
    }
    for(int i = 0; i<10; ++i){
        sort(f[i].begin(), f[i].end());
    }
    for(int i = 0; i<10; ++i){
        if(f[i].size() == 0){
            cout << "MOREPROBLEMS\n";
            return; 
        }else{
            ans += f[i].back(); 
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
