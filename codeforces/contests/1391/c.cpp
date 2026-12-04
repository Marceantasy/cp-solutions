// 1391C - Cyclic Permutations 
// https://codeforces.com/contest/1391/problem/C
// Accepted: https://codeforces.com/contest/1391/submission/101067705

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")

const int Mxn = 2e5, M = 1e9+7;

ll bp(ll a, ll b, ll m){
    ll res = 1;
    while(b){
        if(b&1){
            res = res*a%m;
        }
        a = a*a%m;
        b >>=1;
    }
    return res;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n;
    cin >> n;
    ll ans = 1;
    ll s = bp(2, n-1, M);
    for(int i = 2; i<=n; ++i){
        (ans *= i)%=M;
    }
    cout << ((ans - s)+M)%M;
}
