// 231A - Team
// https://codeforces.com/contest/231/problem/A
// Accepted: https://codeforces.com/contest/231/submission/91441052

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int n, ans=0, help;
    cin >> n;
    while(n--){
        help =0;
        for(int i= 0; i < 3; i++){
            int num;

            cin >> num;
            if(num){
                help++;
            }
        }
        if(help >= 2)
            ans++;

    }
        cout << ans;
}
