// 1447B - Numbers Box
// https://codeforces.com/contest/1447/problem/B
// Accepted: https://codeforces.com/contest/1447/submission/98457680

#include <bits/stdc++.h>

#define ll long long

// BBBBBBBBBBBBBBBBBB

using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        bool flag = 0;
        int negatives = 0;
        int sum = 0;
        int mn = INT_MAX;
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<m; ++j){
                int x;
                cin >> x;
                sum +=abs(x);
                if(x<0){
                    negatives++;
                }
                if(x==0){
                    flag = 1;
                }
                mn = min(mn, abs(x));
            }
        }
        if(flag){
            cout << sum;
        }else{
            if(negatives%2==0){
                cout << sum;
            }else{
                cout << sum-(2*mn);
            }
        }
        cout << "\n";

    }
}
