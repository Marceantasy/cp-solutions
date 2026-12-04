// 104030C - Coffee Cup Combo
// https://codeforces.com/gym/104030/problem/C
// Accepted: https://codeforces.com/gym/104030/submission/188351028

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 5e5+5, M = 1e9+7;

void solve(){
    int n; 
    string s; 
    cin >> n >> s; 
    s+='0';
    s+='0';
    for(int i = n-1; i>=0; --i){
        if(s[i] == '1'){
            s[i+1] = '1';
            s[i+2] = '1';
        }
    }
    int ans = 0;
    for(int i = 0; i<n; ++i){
        ans += (s[i]=='1');
    }
    cout << ans;
}

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    solve();
}
