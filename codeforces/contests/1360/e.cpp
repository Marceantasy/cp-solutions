// 1360E - Polygon
// https://codeforces.com/contest/1360/problem/E
// Accepted: https://codeforces.com/contest/1360/submission/101062937

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")

const int Mxn = 2e5, M = 1e9+7;
string s[51];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i=0; i<n; ++i){
            cin >> s[i];
        }
        bool ans = true;
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<n; ++j){
                if(j==n-1||i==n-1){
                    continue;
                }
                if(s[i][j]=='1'&&!(s[i+1][j]=='1'||s[i][j+1]=='1')){
                    ans = false;
                }
            }
        }
        cout << (ans?"YES\n":"NO\n");
    }
}
