// 1465A - In-game Chat
// https://codeforces.com/contest/1465/problem/A
// Accepted: https://codeforces.com/contest/1465/submission/101917302

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2500, M=1e9+7;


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
        string s;
        cin >> n >> s;
        int cnt = 0;
        for(int i = n-1;i>=0 ;--i){
            if(s[i]!=')'){
                break;
            }
            cnt++;
        }
        if(cnt>(n-cnt)){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }


}
