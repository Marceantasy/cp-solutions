// 1539B - Love Song
// https://codeforces.com/contest/1539/problem/B
// Accepted: https://codeforces.com/contest/1539/submission/124909495

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;
int pref[mxN][26];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, q; 
    cin >> n >> q; 
    for(int i = 1; i<=n; ++i){
        char c; 
        cin >> c; 
        pref[i][c-'a']++; 
        for(int letter = 0; letter < 26; ++letter){
            pref[i][letter] += pref[i-1][letter]; 
        }
    }
    while(q--){
        int l, r; 
        cin >> l >> r, --l;
        ll cnt = 0;  
        for(int letter = 0; letter <26; ++letter){
            cnt += (letter+1) * (pref[r][letter] - pref[l][letter]); 
        }
        cout << cnt << "\n";
    }
}
