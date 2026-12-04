// 297A - Parity Game
// https://codeforces.com/contest/297/problem/A
// Accepted: https://codeforces.com/contest/297/submission/103001364

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e6, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    string a, b;
    cin >> a >> b;
    int cnt = count(a.begin(), a.end(), '1');
    int cnt2 = count(b.begin(), b.end(), '1');
    if(cnt+(cnt&1)>=cnt2){
        cout << "YES";
    }else{
        cout << "NO";
    }
}
