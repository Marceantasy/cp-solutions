// 1462A - Favorite Sequence
// https://codeforces.com/contest/1462/problem/A
// Accepted: https://codeforces.com/contest/1462/submission/101266311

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
        vector<int> a(n);
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        for(int i = 0, j = n-1; i<=j; ++i, --j){
            if(i==j){
                cout << a[i];
            }else{
                cout << a[i] << " " << a[j] << " ";
            }

        }
        cout << "\n";
    }
}
