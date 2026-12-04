// 1438B - Valerii Against Everyone
// https://codeforces.com/contest/1438/problem/B
// Accepted: https://codeforces.com/contest/1438/submission/98297861

#include <bits/stdc++.h>

// BBBBBBBBBBBBBBBBBB

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        map<int, int> mp;
        bool ans = 0;
        for(int i = 0; i<n; ++i){
            int x;
            cin >> x;
            mp[x]++;
            if(mp[x] == 2){
                ans = 1;
            }
        }
        cout << (ans==1?"YES\n":"NO\n");
    }

}
