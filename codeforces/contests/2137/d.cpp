// 2137D - Replace with Occurrences
// https://codeforces.com/contest/2137/problem/D
// Accepted: https://codeforces.com/contest/2137/submission/337319141

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


void solve(){
    int n; 
    cin >> n;
    vector<int> b(n), a(n), freq(n+1, 0), cnt(n+1, 0);
    vector<vector<int>> f(n+1, vector<int>());
    int act = 0;
    int sum = 0;
    rep(i, n) cin >> b[i];
    rep(i, n){
        freq[b[i]]++;
        if(freq[b[i]] % b[i] == 0){
            freq[b[i]] = 0;
            sum += b[i];
            f[b[i]].push_back(++act);
        }
    }
    if(sum != n){
        cout << "-1\n";
        return;
    }
    for(int i = 0; i<n; ++i){
        a[i] = f[b[i]].back();
        cnt[b[i]]++;
        if(cnt[b[i]]%b[i] == 0){
            cnt[b[i]] = 0;
            f[b[i]].pop_back();
        }
    }

    rep(i, n){
        cout << a[i] << " ";
    }
    cout << "\n";


} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
