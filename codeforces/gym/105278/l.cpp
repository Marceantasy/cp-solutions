// 105278L - Strobogrammatic
// https://codeforces.com/gym/105278/problem/L
// Accepted: https://codeforces.com/gym/105278/submission/336572260

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    map<char, char> mp;
    mp['0'] = '0';
    mp['1'] = '1';
    mp['2'] = '2';
    mp['3'] = 'E';
    mp['5'] = '5';
    mp['6'] = '9';
    mp['8'] = '8';
    mp['9'] = '6';
    mp['E'] = '3';

    string s;
    cin >> s;
    int n = s.size();
    int ans = 0;
    for(int i = 0; i<n/2; ++i){
        char c1 = s[i];
        char c2 = s[n-i-1];
        if(mp.count(c1) && mp[c1] == c2){
            continue;
        }else if((mp.count(c1) && mp[c1] != c2) || (mp.count(c2) && mp[c2] != c1)){
            ans++;
        }else{
            ans += 2;
        }
    }
    ans += (n%2 == 1 && mp.count(s[n/2]) && mp[s[n/2]] != s[n/2]);
    cout << ans << "\n";
} 

int main() {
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
