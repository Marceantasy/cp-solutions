// 580A - Kefa and First Steps
// https://codeforces.com/contest/580/problem/A
// Accepted: https://codeforces.com/contest/580/submission/90268495

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, ans=1, c=0; cin >> n;
    int container[n];
    for(int i=0; i < n; i++){
        cin >> container[i];
        if(container[i]>= container[i-1]){
            c++;
            ans = max(ans,c);
        }else{
            c=1;
        }
    }
    cout << ans;
}
