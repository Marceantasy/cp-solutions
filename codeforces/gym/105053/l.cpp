// 105053L - LED Matrix
// https://codeforces.com/gym/105053/problem/L
// Accepted: https://codeforces.com/gym/105053/submission/288735993

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, m1, m2;
    cin >> n >> m1 >> m2;
    bool can = true;
    rep(i, n){
        string s1, s2;
        cin >> s1 >> s2;
        int sum = 0;
        rep(j, m1) sum += (s1[j] == '*');
        rep(j, m2){
            if(s2[j] == '*' && sum != m1) can = false;
        }
    }
    cout << (can ? "Y" : "N") << "\n";
}





int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
