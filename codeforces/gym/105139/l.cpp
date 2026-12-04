// 105139L - LCMs
// https://codeforces.com/gym/105139/problem/L
// Accepted: https://codeforces.com/gym/105139/submission/264768018

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll a, b;
    cin >> a >> b;
    if(a > b) swap(a, b);
    if(a == b){
        cout << "0\n";
        return;
    }
    if(b%a == 0){
        cout << b << "\n";
        return;
    }
    if(__gcd(a, b) != 1){
        cout << a+b << "\n";
        return;
    }
    ll fb = b; 
    for(int i = 2; i*i <= b; ++i){
        if(b%i == 0){
            fb = i;
            break;
        }
    }

    ll fa = a; 
    for(int i = 2; i*i <= a; ++i){
        if(a%i == 0){
            fa = i;
            break;
        }
    }

    ll ans = min(a*b, (a+b)*2);
    ans = min(ans, a+b+fb*fa);
    ans = min(ans, a+b+(fa + fb)*2);
    ans = min(ans, fb*a+b);
    ans = min(ans, fa*b+a);
    ans = min(ans, a*2 + 2*fb+b);
    ans = min(ans, b*2 + 2*fa+a); 
    cout << ans << "\n";
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
