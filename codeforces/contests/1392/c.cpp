// 1392C - Omkar and Waterslide
// https://codeforces.com/contest/1392/problem/C
// Accepted: https://codeforces.com/contest/1392/submission/91431758

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int t;
    cin >> t;
    while(t--){
        int n;
        long long ans=0, last =0;
        cin >> n;
        while(n--){
            long long x;
            cin >> x;
            x+=ans;
            if(x >= last)
                last =x;
            else
                ans += last-x;
        }
        cout << ans << "\n";
    }
}
