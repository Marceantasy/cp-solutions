// 1244E - Minimizing Difference
// https://codeforces.com/contest/1244/problem/E
// Accepted: https://codeforces.com/contest/1244/submission/317526528

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    map<ll, ll> freq, prev, next;
    set<ll> coords;
    rep(i, n){
        cin >> a[i];
        freq[a[i]] = 0;
        coords.insert(a[i]);
    }
    sort(a.begin(), a.end());
    rep(i, n){ 
        freq[a[i]]++;
    }
    int lst = -1;
    for(ll act : coords){
        prev[act] = lst;
        if(lst != -1) next[lst] = act;
        lst = act;
    }
    next[*coords.rbegin()] = -1;
    ll il = *coords.begin();
    ll freql = freq[il];
    ll ir = *coords.rbegin();
    ll freqr = freq[ir];
    while(il != ir && min(freql, freqr) <= k){
        // cout << "l info: " << il << " " << freql << "    next: " << next[il] << "\n";
        // cout << "r info: " << ir << " " << freqr << "    prev: " << prev[ir] << "\n";
        if(freql < freqr){
            ll dist = next[il]-il;
            if(dist*freql <= k){
                k-=dist*freql;
                il = next[il];
                freql += freq[il];
            }else{
                ll mov = k/freql;
                k-= freql*(mov);
                il += mov;
                break;
            }
        }else{
            ll dist = ir-prev[ir];
            if(dist*freqr <= k){
                k -= dist*freqr;
                ir = prev[ir];
                freqr += freq[ir];
            }else{
                ll mov = k/freqr;
                k-= freqr*(mov);
                ir -= mov;
                break;
            }
        }
    }
    // cout << "[" << il << "," << ir << "]\n";
    cout << ir-il << "\n";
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
