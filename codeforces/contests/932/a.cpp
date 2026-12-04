// 932A - Palindromic Supersequence
// https://codeforces.com/contest/932/problem/A
// Accepted: https://codeforces.com/contest/932/submission/103000144

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2e5, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    string s;
    cin >> s;
    cout << s;
    reverse(s.begin(), s.end());
    cout << s;
}
