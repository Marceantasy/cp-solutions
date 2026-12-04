// 1722B - Colourblindness
// https://codeforces.com/contest/1722/problem/B
// Accepted: https://codeforces.com/contest/1722/submission/170184414

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n; 
    string s1, s2; 
    cin >> n >> s1 >> s2;
    bool can = true;  
    for(int i = 0; i<n; ++i){
        int cnt = 0; 
        cnt += (s1[i] == 'R');
        cnt += (s2[i] == 'R'); 
        if(cnt == 1){
            can = false; 
        }
    }
    cout << (can?"YES":"NO") << "\n";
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
