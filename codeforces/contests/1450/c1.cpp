// 1450C1 - Errich-Tac-Toe (Easy Version)
// https://codeforces.com/contest/1450/problem/C1
// Accepted: https://codeforces.com/contest/1450/submission/102419412

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 3e2, M=1e9+7;
string s[mxN];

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
        int cnt[3] = {0, 0, 0};
        for(int i = 0; i<n; ++i){
            cin >> s[i];
            for(int j = 0; j<n; ++j){
                if(s[i][j]=='X'){
                    cnt[(i+j)%3]++;
                }
            }
        }
        int val = min_element(cnt, cnt+3) -cnt;
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<n; ++j){
                if(s[i][j]=='X'&&(i+j)%3==val){
                    s[i][j]='O';
                }
            }
            cout << s[i] << "\n";
        }

    }
}
