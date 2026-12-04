// 1199B - Water Lily
// https://codeforces.com/contest/1199/problem/B
// Accepted: https://codeforces.com/contest/1199/submission/100702862

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")

const int Mxn = 1e6, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    cout << fixed << setprecision(12);

    double h, l;
    cin >> h >> l;
    cout << ((l*l)-(h*h))/(2*h);
}
