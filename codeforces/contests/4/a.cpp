// 4A - Watermelon
// https://codeforces.com/contest/4/problem/A
// Accepted: https://codeforces.com/contest/4/submission/89829980

#include <iostream>

using namespace std;

int main()
{
    int w; cin >> w;
    string ans;
    if(w <= 2){
        ans = "NO";
    }else if(w%2 == 0){
        ans = "YES";
    }else{
        ans = "NO";
    }
    cout << ans;
}
