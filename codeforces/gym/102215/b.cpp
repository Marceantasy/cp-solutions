// 102215B - Rearrange Columns
// https://codeforces.com/gym/102215/problem/B
// Accepted: https://codeforces.com/gym/102215/submission/249003314

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5;
string s[2];
 
void solve(){
    cin >> s[0] >> s[1];
    int n = s[0].size();
    vector<int> type(4, 0);
    rep(i, n){
        if(s[0][i] == '#' && s[1][i] == '.'){
            type[0]++;
        }
        else if(s[0][i] == '.' && s[1][i] == '#'){
            type[2]++;
        }
        else if(s[0][i] == '#' && s[1][i] == '#'){
            type[1]++;
        }else{
            type[3]++;
        }
    }
    string f[4] = {"#.", "##", ".#", ".."};
    if(type[0] && type[2] && (!type[1])){
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    rep(_, 2){
        rep(j, 4){
            rep(i, type[j]){
                cout << f[j][_];
            }
        }
        cout << "\n";
    }
}

signed main(){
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
