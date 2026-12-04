// 2170D - Almost Roman
// https://codeforces.com/contest/2170/problem/D
// Accepted: https://codeforces.com/contest/2170/submission/351047073

// #pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define ld long double
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    int n, q;
    string s;
    cin >> n >> q >> s;
    ll marks_cnt = 0;
    ll sum = 0;
    rep(i, n){
        marks_cnt += (s[i] == '?');
        sum += 10 * (s[i] == 'X');
        sum += 5 * (s[i] == 'V');
        if(s[i] == 'I'){
            if(i < n-1 && s[i+1] != '?' && (s[i+1] == 'X' || s[i+1] == 'V')) sum--;
            else sum++;
        }
    }
    ll f1 = 0, f2 = 0, f3 = 0, f4 = 0;
    rep(i, n){
        int idx = i;
        while(idx < n && s[idx] == '?') idx++;
        int sz = idx-i;
        if(sz == 0) continue;
        if((i!=0 && s[i-1] == 'I') && (idx < n && (s[idx] == 'X' || s[idx] == 'V')) && sz == 1){
            f3++;
        }else{
            if(i != 0 && s[i-1] == 'I'){
                f2++;
                sz--;
            }
            if(idx < n && (s[idx] == 'X' || s[idx] == 'V')){
                f1++;
                sz--;
            }
            if(sz > 0) f4 += sz/2;
        }

        i = idx;
    }

    while(q--){
        ll X, V, I;
        cin >> X >> V >> I;
        ll i= min(marks_cnt, I);
        ll res = marks_cnt - i;
        ll v = min(res, V); 
        res -= v;
        ll x = res;
        ll vx = v+x;

        ll ans = sum + i + 5*v + 10*x;

        ll mn1 = min(f1, i);
        ll mn2 = min(f2, vx);
        ans -= 2*(mn1 + mn2);
        i -= mn1;
        vx -= mn2;

        ll mn3 = min(f3, i + vx);
        ans -= 2*mn3;
        ll fmn3_i = (i-vx+mn3) / 2;
        if(fmn3_i<0) fmn3_i = 0;
        if(fmn3_i>mn3) fmn3_i = mn3;
        if(fmn3_i>i) fmn3_i = i;
        if(mn3-fmn3_i>vx) fmn3_i = mn3 - vx;
        i -= fmn3_i;
        ll fmn3_vx = mn3 - fmn3_i;
        vx -= mn3;
        vx += fmn3_i;

        ans -= 2*min(f4, min(i, vx));
        cout << ans << "\n";
    }
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;

    cin >> T;
    while (T--){
        solve();
    }
}
