// 104466L - Loop Invariant
// https://codeforces.com/gym/104466/problem/L
// Accepted: https://codeforces.com/gym/104466/submission/224794892

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 
int dp1[mxN], dp2[mxN];

void solve(){
    string s;
    cin >> s;
    int n = s.size();
    memset(dp1, 0, sizeof(dp1));
    memset(dp2, 0, sizeof(dp2));
    dp1[0] = 1;
    dp2[n-1] = -1;
    for(int i = 1; i<n; ++i){
        dp1[i] = dp1[i-1] + (s[i] == '('? 1 : -1);
    }
    for(int i = n-2; i>=0; --i){
        dp2[i] = dp2[i+1] + (s[i] == '('? 1 : -1);
    }
    vector<int> ans;
    for(int i = 1; i<n-1; ++i){
        if(dp1[i] == 0 && dp2[i+1] == 0){
            ans.push_back(i+1);
        }
    }
    if(ans.size() >= 1){
        if(s != s.substr(ans[0], n-ans[0]) + s.substr(0, ans[0])){
            cout << s.substr(ans[0], n-ans[0]) + s.substr(0, ans[0]);    
        }else{
            cout << "no";
        }
    }else{
        cout << "no";
    }
}


int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
