// 105699I - Interactive Casino
// https://codeforces.com/gym/105699/problem/I
// Accepted: https://codeforces.com/gym/105699/submission/354384827

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define rep(i, n) for(int i = 0; i<n; ++i)
 
void solve(){
    int T;
    cin >> T;
    while(T--){
        string s;
        cin >> s;
        if(s == "WIN" || s == "LOSE"){
            return;
        }
        int m, b;
        cin >> m >> b;
        if(b <= m/4){
            cout << "PLAY\n";
        }else{
            cout << "SKIP\n";
        }
        cout.flush();
    }
}
 
int main(){
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
