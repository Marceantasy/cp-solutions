// 1312A - Two Regular Polygons
// https://codeforces.com/contest/1312/problem/A
// Accepted: https://codeforces.com/contest/1312/submission/102999957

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

    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        cout << (n%m==0?"YES":"NO") << "\n";
    }
}
