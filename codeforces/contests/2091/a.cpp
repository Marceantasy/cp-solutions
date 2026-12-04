// 2091A - Olympiad Date
// https://codeforces.com/contest/2091/problem/A
// Accepted: https://codeforces.com/contest/2091/submission/312337065

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    vector<int> freq(10, 0), freq2(10, 0);
    int n;
    cin >> n;
    freq[0] = 3;
    freq[1] = 1;
    freq[2] = 2;
    freq[3] = 1;
    freq[5] = 1;
    vector<int> a(n);
    rep(i, n){
        cin >> a[i];
    }
    rep(i, n){
        freq2[a[i]]++;
        bool can = true;
        rep(k, 10) can &= (freq2[k] >= freq[k]);
        if(can){
            cout << i+1 << "\n";
            return;
        }
    }
    cout << "0\n";

    
}
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
 
    cin >> T;
    while(T--){
        solve();
    }
}
