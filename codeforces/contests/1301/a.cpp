// 1301A - Three Strings
// https://codeforces.com/contest/1301/problem/A
// Accepted: https://codeforces.com/contest/1301/submission/92310805

#include <bits/stdc++.h>

using namespace std;

string a, b, c;

void solve(){
    cin >> a >> b >> c;
    for(int i = 0 ;i < (int)a.size();i++){
        if(c[i] != a[i] && c[i] != b[i]){
            puts("NO");
            return;
        }
    }
    puts("YES");
    return;
}


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
