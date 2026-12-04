// 106353E - Erratic Lights
// https://codeforces.com/gym/106353/problem/E
// Accepted: https://codeforces.com/gym/106353/submission/397252321

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

const int mxN = 2e5+5, M = 998244353;

long double nCr(int a, int b){
    long double res = 1;
    for(ll i = 0; i<b; ++i){
        res *= (long double)(a-i)/(long double)(i+1);
    }
    return res;
}

ll binpow(ll a, ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = res*a;
        a = a*a;
        b >>= 1;
    }
    return res;
}

void solve(){
    int n;
    string s;
    cin >> n >> s;
    vector<int> freq(3, 0);
    rep(i, s.size()){
        if(s[i] == 'r') freq[0]++;
        if(s[i] == 'g') freq[1]++;
        if(s[i] == 'b') freq[2]++;
    }
    sort(freq.begin(), freq.end());
    if(freq[0] == 0 && freq[1] == 0){
        cout << "0\n";
        return;
    }
    if(freq[0] == 0){
        cout << 3*freq[1] << "\n";
        return;
    }
    cout << fixed << setprecision(9);
    long double ans = 1.5*freq[0];
    rep(i, freq[0]+1){
        if(freq[1]+i <= freq[2]+freq[0]-i){
            ans += ((long double)nCr(freq[0], i)*3.0*((long double)(freq[1]+i)))/((long double)binpow(2, freq[0]));
        }else{
            ans += ((long double)nCr(freq[0], i)*3.0*((long double)(freq[2]+freq[0]-i)))/((long double)binpow(2, freq[0]));
        }
    }
    cout << ans << "\n";

}


signed main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while (T--){
        solve();
    }
}
