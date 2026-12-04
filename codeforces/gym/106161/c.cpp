// 106161C - Crossing River
// https://codeforces.com/gym/106161/problem/C
// Accepted: https://codeforces.com/gym/106161/submission/354033057

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
 
const int mxN = 2e5+5, M = 1e9+7;
ll n, m, k;

struct E{
    ll t, ty, id;
};

void solve(){
    cin >> n >> m >> k;
    vector<pair<ll, ll>> a(n), b(m);
    rep(i, n){
        cin >> a[i].first;
        a[i].second = i+1;
    }
    rep(i, m){
        cin >> b[i].first;
        b[i].second = i+1;
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll ans = 1e16;
    vector<E> v_ans;
    rep(__, 2){
        vector<pair<ll, ll>> fa = a, fb = b;
        ll act = a.back().first;
        ll res = act;
        ll extra = 0;
        ll tim = 0;
        int turn = 0;
        vector<E> path;
        while(fa.size() || fb.size()){
            tim+=k;
            if(turn == 0){ // estoy a la izquierda
                if(fa.size()){  
                    if(act < fa.back().first){
                        extra += fa.back().first - act;
                        act = fa.back().first;
                    }
                    path.push_back({tim, 0, fa.back().second});
                    fa.pop_back();
                }
            }else{
                if(fb.size()){
                    if(act < fb.back().first){
                        extra += fb.back().first - act;
                        act = fb.back().first;
                    }
                    path.push_back({tim, 1, fb.back().second});
                    fb.pop_back();
                }
            }
            act -= k;
            turn ^= 1;
        }

        if(ans > res+k+extra){
            ans = res+k+extra;
            v_ans = path;
            if(__ == 1){
                for(E &val : v_ans){
                    val.ty ^= 1;
                }
            }
        }
        swap(n, m);
        swap(a, b);
    }
    cout << ans << "\n";
    reverse(v_ans.begin(), v_ans.end());
    for(E val : v_ans){
        cout << ans-val.t << " " << val.ty << " " << val.id << "\n";
    }

}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
