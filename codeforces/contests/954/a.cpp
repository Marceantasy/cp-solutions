// 954A - Diagonal Walking
// https://codeforces.com/contest/954/problem/A
// Accepted: https://codeforces.com/contest/954/submission/103000037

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

    int n;
    cin >> n;
    string s;
    cin >> s;
    for(int i = 0; i<s.size()-1; ++i){
        if(s[i]!=s[i+1]){
            n--;
            i++;
        }
    }
    cout << n;
}
