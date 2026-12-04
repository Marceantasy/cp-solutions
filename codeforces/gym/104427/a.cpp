// 104427A - Reversing
// https://codeforces.com/gym/104427/problem/A
// Accepted: https://codeforces.com/gym/104427/submission/249871335

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

template <typename T, typename Comparator = less<T>>
using ordered_set = tree<T, null_type, Comparator, rb_tree_tag, tree_order_statistics_node_update>;

const int mxN = 2e5+5, M = 1e9+7;
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};
string s[2005];
int n, m;

bool e(int i, int j){
    return i>=0 && i<n && j>=0 && j<m;
}

ll binpow(ll a, ll b, ll mod){
    ll res = 1;
    while(b){
        if(b&1){
            res = res*a%mod;
        }
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}

void solve(){
    cin >> n >> m;
    rep(i, n){
        cin >> s[i];
    }
    ll f = 0;
    rep(i, n){
        rep(j, m){
            bool can = true;
            rep(k, 4){
                int x = i+dx[k];
                int y = j+dy[k];
                if(e(x, y)) can &= (s[i][j] == s[x][y]);
            }
            f += can;
        }
    }
    cout << binpow(2, f, M) << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
