// 1453A - Cancel the Trains
// https://codeforces.com/contest/1453/problem/A
// Accepted: https://codeforces.com/contest/1453/submission/100356648

#include <bits/stdc++.h>

#define ll long long
//  AAAAAAAAAAA

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<int> l(n), r(m);
        for(int i = 0; i<n; ++i){
            cin >> l[i];
        }
        for(int i = 0; i<m; ++i){
            cin >> r[i];
        }
        int ans=0;
        for(int i = 0, j = 0; i<n; ++i){
            while(r[j]<l[i]){
                j++;
            }
            if(r[j]==l[i]){
                ans++;
            }
        }
        cout << ans << "\n";
    }
}
