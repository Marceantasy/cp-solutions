// 1952B - Is it stated?
// https://codeforces.com/contest/1952/problem/B
// Accepted: https://codeforces.com/contest/1952/submission/254549461

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int n = s.size();
        bool can = false;
        for(int i = 0; i<n-1; ++i){
            if(s[i] == 'i' && s[i+1] == 't') can = true;
        }
        cout << (can ? "YES" : "NO") << "\n";
    }
}
