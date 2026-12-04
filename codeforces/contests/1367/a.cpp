// 1367A - Short Substrings
// https://codeforces.com/contest/1367/problem/A
// Accepted: https://codeforces.com/contest/1367/submission/92865024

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
        string b;
        cin >> b;
        string ans;
        for(int i = 1; i<b.size(); i+=2){
            ans.push_back(b[i-1]);
        }
        ans.push_back(b[b.size()-1]);
        cout << ans << "\n";
    }
}
