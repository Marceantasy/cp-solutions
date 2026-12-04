// 507B - Amr and Pins
// https://codeforces.com/contest/507/problem/B
// Accepted: https://codeforces.com/contest/507/submission/101995281

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2500, M=1e9+7;


int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int r, x, y, x1, y1;
    cin >> r >> x >> y >> x1 >> y1;
    double absx = abs(x1-x), absy = abs(y1-y);
    double dis = sqrt((absx*absx)+(absy*absy));
    cout << ceil(dis/(r+r));

}
