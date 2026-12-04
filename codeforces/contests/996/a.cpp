// 996A - Hit the Lottery
// https://codeforces.com/contest/996/problem/A
// Accepted: https://codeforces.com/contest/996/submission/91897885

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n, ans = 0;
    cin >> n;
    while(n){
        if(n >= 100){
            n -= 100;
        }else if(n >= 20){
            n -= 20;
        }else if(n >= 10){
            n -= 10;
        }else if(n >= 5){
            n -= 5;
        }else{
            n--;
        }
        ans++;
    }
    cout << ans;
}
