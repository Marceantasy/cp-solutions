// 104768G - Hard Brackets Problem
// https://codeforces.com/gym/104768/problem/G
// Accepted: https://codeforces.com/gym/104768/submission/265940729

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    string s;
    cin >> s;
    int balance = 0;
    int n = s.size();
    int mn = 0;
    for(int i = n-1; i>=0; --i){
        if(s[i] == '('){
            balance--;
            mn = min(mn, balance);
        }else{
            balance++;
        }
    }
    if(mn < 0){
        cout << "impossible\n";
    }else{
        cout << s << "\n";
    }
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
