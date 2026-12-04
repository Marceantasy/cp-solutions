// 1472B - Fair Division
// https://codeforces.com/contest/1472/problem/B
// Accepted: https://codeforces.com/contest/1472/submission/103220608

#include <bits/stdc++.h>

#define ll long long

// BBBBBBBBBBBBBBBBBB
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, cnt1 = 0, cnt2 = 0;
        cin >> n;
        for(int i = 0; i<n; ++i){
            int x;
            cin >> x;
            if(x==1){
                cnt1++;
            }else{
                cnt2++;
            }
        }
        if(n%2==0){
            if(cnt2%2==0&&cnt1%2==0){
                cout << "YES\n";
            }else{
                cout << "NO\n";
            }
        }else{
            if(cnt2%2==1&&cnt1%2==0&&cnt1!=0){
                cout << "YES\n";
            }else{
                cout << "NO\n";
            }
        }
    }
}
