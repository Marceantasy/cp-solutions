// 105677G - Guess How the Ballet Will End
// https://codeforces.com/gym/105677/problem/G
// Accepted: https://codeforces.com/gym/105677/submission/308867963

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353, mxA = 2e7+5;

void solve(){
    ll r, n;
    cin >> r >> n;
    pair<ll, ll> a = {0, r};
    rep(i, n){
        ll d;
        cin >> d;
        a.first += d;
        a.second += d;
        a.first = min(a.first, r);
        a.first = max(a.first, 0LL);
        a.second = min(a.second, r);
        a.second = max(a.second, 0LL);
    }
    if(a.first == a.second){
        cout << a.first << "\n";
    }else{
        cout << "uncertain\n";
    }
}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
   
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
