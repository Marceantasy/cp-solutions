// 1472A - Cards for Friends
// https://codeforces.com/contest/1472/problem/A
// Accepted: https://codeforces.com/contest/1472/submission/103188528

#include <bits/stdc++.h>

#define ll long long
//  AAAAAAAAAAA

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int w, h, n;
        cin >> w >> h >> n;
        int ans = 1;
        while(w%2==0||h%2==0){
            if(w%2==0){
                ans = ans *2;
                w /=2;
            }
            if(h%2==0){
                ans = ans *2;
                h /=2;
            }
        }
        cout << (ans>=n?"YES\n":"NO\n");
    }
}
