// 282A - Bit++
// https://codeforces.com/contest/282/problem/A
// Accepted: https://codeforces.com/contest/282/submission/89964157

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, ans=0;
    cin >> n;
    while(n--){
        string s;
        cin >> s;
        if(s[1]=='+'){
            ans++;
        }else if(s[1]=='-'){
            ans--;
        }
    }
    cout << ans;
}
