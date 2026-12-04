// 1669D - Colorful Stamp
// https://codeforces.com/contest/1669/problem/D
// Accepted: https://codeforces.com/contest/1669/submission/154330565

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define ld long double
 
const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n; 
    string s; 
    cin >> n >> s; 
    int cnt[2];
    for(int i = 0; i<n; ++i){
        cnt[0] = cnt[1] = 0;
        if(s[i] == 'W') continue;
        while(i<n && s[i] == 'B' || s[i] == 'R'){
            if(s[i] == 'B') cnt[0]++;
            else cnt[1]++;
            i++; 
        }
        if(cnt[0]+cnt[1]<2 || cnt[0] == 0 || cnt[1] == 0){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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
