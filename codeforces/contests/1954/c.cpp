// 1954C - Long Multiplication
// https://codeforces.com/contest/1954/problem/C
// Accepted: https://codeforces.com/contest/1954/submission/256284061

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;
string s[2];

void solve(){
    cin >> s[0];
    cin >> s[1];
    int who = -1;
    int n = s[0].size();
    vector<int> f1, f2;
    rep(i, n){
        f1.push_back(s[0][i]-'0');
        f2.push_back(s[1][i]-'0');
    }
    for(int i = 0; i<n; ++i){
        if(who == -1){
            if(f1[i] > f2[i]){
                who = 2;
            }else if(f1[i] < f2[i]){
                who = 1;
            }
            continue;
        }else if(who == 1){
            vector<int> fff;
            fff.push_back(f1[i]);
            fff.push_back(f2[i]);
            sort(fff.begin(), fff.end());
            f2[i] = fff[0];
            f1[i] = fff[1];
        }else if(who == 2){
            vector<int> fff;
            fff.push_back(f1[i]);
            fff.push_back(f2[i]);
            sort(fff.begin(), fff.end());
            f1[i] = fff[0];
            f2[i] = fff[1];
        }
    }
    rep(i, n){
        cout << f1[i];
    }
    cout << "\n";
    rep(i, n){
        cout << f2[i];
    }
    cout << "\n";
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
