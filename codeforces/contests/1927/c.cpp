// 1927C - Choose the Different Ones!
// https://codeforces.com/contest/1927/problem/C
// Accepted: https://codeforces.com/contest/1927/submission/245111419

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, m, k; 
    cin >> n >> m >> k;
    int c2 = 0;
    int cnt1 = 0, cnt2 = 0;
    set<int> s1, s2;
    rep(i, n){
        int x;
        cin >> x;
        s1.insert(x);
    }
    rep(i, m){
        int x;
        cin >> x;
        s2.insert(x);
    }
    for(int i = 1; i<=k; ++i){
        if(s1.find(i) == s1.end() && s2.find(i) == s2.end()){
            cout << "NO\n";
            return;
        }
        if(s1.find(i) != s1.end() && s2.find(i) == s2.end()){
            cnt1++;
        }else if(s1.find(i) == s1.end() && s2.find(i) != s2.end()){
            cnt2++;
        }
    }
    if(cnt1 <= k/2 && cnt2 <= k/2){
        cout << "YES\n";
    }else{ 
        cout << "NO\n";
    }
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
