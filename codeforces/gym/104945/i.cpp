// 104945I - Throwing dice
// https://codeforces.com/gym/104945/problem/I
// Accepted: https://codeforces.com/gym/104945/submission/246063607

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5;

void solve(){
    int n, m; 
    cin >> n >> m;
    ll s1 = 0, s2 = 0;
    vector<ll> a(n), b(m);
    rep(i, n){
        cin >> a[i];
        s1 += a[i];
    }
    rep(i, m){
        cin >> b[i];
        s2 += b[i];
    }
    if(s1+n == s2+m){
        cout << "TIED";
    }else if(s1+n > s2+m){
        cout << "ALICE";
    }else{
        cout << "BOB";
    }
}

int main() {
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
