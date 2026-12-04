// 1425A - Arena of Greed
// https://codeforces.com/contest/1425/problem/A
// Accepted: https://codeforces.com/contest/1425/submission/96817455

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;

ll solve(ll n){
    if(n<5){
        return max(1ll, n-1);
    }if(n%2==1 || n%4 == 0){
        return(n-solve(n-1));
    }
    return n-solve(n/2);
}

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        cout <<solve(n) << "\n";
    }
}
