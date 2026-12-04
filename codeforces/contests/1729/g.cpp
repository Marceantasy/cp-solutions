// 1729G - Cut Substrings
// https://codeforces.com/contest/1729/problem/G
// Accepted: https://codeforces.com/contest/1729/submission/171953236

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 505, M = 1e9+7; 

string s, t; 
int dp1[mxN][mxN], dp2[mxN][mxN];

void solve(){
    cin >> s >> t; 
    int n = s.size(); 
    int m = t.size();
    vector<int> idx; 
    for(int i = 0; i<=n-m; ++i){
        if(s.substr(i, m) == t){
            idx.push_back(i);
        }
    }
    if(idx.size() == 0){
        cout << "0 1\n";
        return;
    }
    memset(dp1, 0, sizeof(dp1));
    for(int len = 1; len<=n; ++len){
        for(int i = 0; i<idx.size(); ++i){
            dp1[i][len] = dp2[i][len] = 0; 
            int fidx = i-1;
            while(fidx >= 0 && idx[i]-idx[fidx] < m){
                dp1[i][len] = (dp1[i][len]+dp2[fidx][len])%M;  
                fidx--;
            }
            if(fidx<0){
                if(len == 1){
                    dp1[i][len] = (dp1[i][len]+1)%M;
                    dp2[i][len] = 1;
                }else{
                    dp1[i][len] = dp1[i][len];
                    dp2[i][len] = 0;
                }
            }else{
                dp1[i][len] = (dp1[i][len]+dp1[fidx][len-1])%M;
                dp2[i][len] = dp1[fidx][len-1];
            }
        }
    }
    int flag = 0;
    while(!dp1[idx.size()-1][flag]) flag++;
    cout << flag << " " << dp1[idx.size()-1][flag] << "\n";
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
