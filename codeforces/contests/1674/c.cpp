// 1674C - Infinite Replacement
// https://codeforces.com/contest/1674/problem/C
// Accepted: https://codeforces.com/contest/1674/submission/155615154

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

ll binpow(ll a, ll b){
    ll res = 1; 
    while(b){
        if(b&1){
            res = res*a; 
        }
        a = a*a; 
        b >>= 1; 
    }
    return res;
}

void solve(){
    string s, t; 
    cin >> s >> t; 
    int cnt[26] = {0};
    for(int i = 0; i<t.size(); ++i){
        cnt[t[i]-'a']++;
    }
    if(cnt[0] >= 1 && t.size() >= 2){
        cout << "-1\n";
        return;
    }
    if(cnt[0] == 1 && t.size() == 1){
        cout << "1\n";
        return;
    }
    cout << (binpow(2LL, 1LL*s.size())) << "\n";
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
