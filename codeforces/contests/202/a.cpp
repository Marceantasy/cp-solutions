// 202A - LLPS
// https://codeforces.com/contest/202/problem/A
// Accepted: https://codeforces.com/contest/202/submission/103000418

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
    char c = *max_element(s.begin(), s.end());
    int cnt = count(s.begin(), s.end(), c);
    while(cnt--){
        cout << c;
    }
}
