// 104466G - German Conference for Public Counting
// https://codeforces.com/gym/104466/problem/G
// Accepted: https://codeforces.com/gym/104466/submission/224790766

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 998244353; 

ll get_num(ll x){
    ll act = 0;
    rep(_, 10){
        act *= 10;
        act += x;
    }
    return act;
}

void solve(){
    ll n;
    cin >> n;
    ll ans = 0;
    for(int i = 1; i<10; ++i){
        ll act = get_num(i);
        ll cnt = 0;
        while(n < act){
            cnt++;
            act /= 10;
        }
        //cout << 10-cnt << "\n";
        ans += 10-cnt;
    }
    int cnt2 = 0;
    if(n >= 10){
        cnt2--;
    }
    while(n){
        cnt2++;
        n/=10;
    }
    
    cout << ans+cnt2 << '\n';
}

int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
