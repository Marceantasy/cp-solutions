// 750A - New Year and Hurry
// https://codeforces.com/contest/750/problem/A
// Accepted: https://codeforces.com/contest/750/submission/90348384

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, k, ans=0, total= 0; cin >> n >> k;
    for(int i = 1; i<=n ;i++){
        total += 5*i;
        if(total + k <= 240){
            ans++;
        }
    }
    cout << ans;

}
