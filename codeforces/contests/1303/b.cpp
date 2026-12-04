// 1303B - National Project
// https://codeforces.com/contest/1303/problem/B
// Accepted: https://codeforces.com/contest/1303/submission/102160857

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e5, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        ll n, g, b;
        cin >> n >> g >> b;
        ll res = (n+1)/2;
        ll val = res / g*(b+g);
        if(res%g==0){
            val -= b;
        }else{
            val += res %g;
        }
        cout << max(val, n) << "\n";
    }
}
