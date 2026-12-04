// 1912L - LOL Lovers
// https://codeforces.com/contest/1912/problem/L
// Accepted: https://codeforces.com/contest/1912/submission/239016129

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n;
    string s;
    cin >> n >> s;
    int c1 = 0, c2 = 0;
    rep(i, n){
        c1 += (s[i] == 'L');
        c2 += (s[i] == 'O');
    }
    int f1 = 0, f2 = 0;
    rep(i, n-1){
        f1 += (s[i] == 'L');
        f2 += (s[i] == 'O');
        if(f1 != c1-f1 && f2 != c2-f2){
            cout << i+1 << "\n";
            return;
        }
    }
    cout << "-1\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve(); 
    }
}
