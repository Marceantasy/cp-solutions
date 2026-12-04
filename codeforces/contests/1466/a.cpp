// 1466A - Bovine Dilemma
// https://codeforces.com/contest/1466/problem/A
// Accepted: https://codeforces.com/contest/1466/submission/102789088

#include <bits/stdc++.h>

#define ll long long
//  AAAAAAAAAAA

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a;
        set<int> ans;
        for(int i = 0; i<n; ++i){
            int x;
            cin >> x;
            for(int i = 0; i<a.size(); ++i){
                ans.insert(x-a[i]);
            }
            a.push_back(x);
        }
        cout << ans.size() << "\n";
    }
}
