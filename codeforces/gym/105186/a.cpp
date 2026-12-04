// 105186A - Kep.uz Arena
// https://codeforces.com/gym/105186/problem/A
// Accepted: https://codeforces.com/gym/105186/submission/264801791

#pragma GCC optimize("Ofast")
#pragma GCC optimize("O3")
#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const ll mxN = 2e5+5, M = 998244353;

 
 
void solve(){
    string sf;
    cin >> sf;
    int nf = sf.size();
    string s = "";
    for(int i = 0; i<nf; ++i){
        if(sf[i] != 'L') s+=sf[i];
    }
    int n = s.size();
    set<int> ss;
    for(int i = 0; i<n; ++i){
        ss.insert(i);
    }
    vector<bool> used(n, 1);
    for(int i = 0; i<n-4; ){
        auto it1 = ss.lower_bound(i);
        int idx1 = *it1;
        auto it2 = ss.upper_bound(idx1);
        int idx2 = *it2;
        auto it3 = ss.upper_bound(idx2);
        int idx3 = *it3;
        auto it4 = ss.upper_bound(idx3);
        int idx4 = *it4;
        if(it4 != ss.end() && s[idx1] == 'W' && s[idx2] == 'W' && s[idx3] == 'D' && s[idx4] == 'W'){
            used[idx3] = false;
            ss.erase(it3);
        }else{
            i++;
        }
    }
    int ans = 0;
    int cnt = 0;
    for(int i = 0; i<n; ++i){
        if(!used[i]) continue;
        if(s[i] == 'D'){
            cnt = 0;
            ans += 1;
        }else{
            cnt += 1;
            ans += (2 + (cnt >= 3));
        }
    }
    cout << ans << "\n";
    
}
 
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    //cin >> t;
    while(t--){
        solve();
    }
}
