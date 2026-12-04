// 1374C - Move Brackets
// https://codeforces.com/contest/1374/problem/C
// Accepted: https://codeforces.com/contest/1374/submission/92531406

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        string s;
        cin >> n >> s;
        int open = 0, ans=0;
        for(int i = 0; i<n; i++){
            if(s[i] == '('){
                open++;
            }else{
                open--;
                if(open < 0){
                    ans++;
                    open=0;
                }
            }
        }
        cout << ans << "\n";
    }

}
