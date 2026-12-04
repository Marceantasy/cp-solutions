// 1368A - C+=
// https://codeforces.com/contest/1368/problem/A
// Accepted: https://codeforces.com/contest/1368/submission/92864644

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int T;
    cin >> T;
    while(T--){
        int a, b, n;
        cin >> a >> b >> n;
        int ans = 0;
        while(true){
            if(a > n || b > n){
                break;
            }
            if(min(a,b)== a){
                a+=b;
            }else{
                b+=a;
            }
            ans++;
        }
        cout << ans << "\n";
    }

}
