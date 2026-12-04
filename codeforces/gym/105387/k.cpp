// 105387K - Stroller
// https://codeforces.com/gym/105387/problem/K
// Accepted: https://codeforces.com/gym/105387/submission/287450443

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll a, b, c, d;
    cin >> a >> b >> c >> d;
    if(b > a) swap(a, b);
    if(d > c) swap(d, c);
    if(c <= a && d <= b){
        cout << "YES\n";
        return;
    }

    if(c > a && d <= b){
        ll f1 = (a-b)*(a-b);
        ll s1 = (d-c)*(d-c);
        ll f2 = (a+b)*(a+b);
        ll s2 = (d+c)*(d+c);
        if(2*s1*s2 <= s2*f1 + s1*f2) cout << "YES\n";
        else cout << "NO\n";
    }else{
        cout << "NO\n";
    }
}


int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
