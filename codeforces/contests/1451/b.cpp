// 1451B - Non-Substring Subsequence
// https://codeforces.com/contest/1451/problem/B
// Accepted: https://codeforces.com/contest/1451/submission/99208750

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 2e5, M=1e9+7;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int i, n, Q; string s;
        cin >> n >> Q >> s;
        while(Q--) {
            int l, r;
            cin >> l >> r;
            --l, --r;
            bool bad = true;
            for(i = 0; i < l and bad; i++)
                if(s[i] == s[l]) bad = false;
            for(i = r+1; i < n and bad; i++)
                if(s[i] == s[r]) bad = false;
            cout << (bad? "NO" : "YES") << '\n';
        }
    }
}
