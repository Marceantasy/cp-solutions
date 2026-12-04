// 106054I - Inés and her compitas
// https://codeforces.com/gym/106054/problem/I
// Accepted: https://codeforces.com/gym/106054/submission/337045866

#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;
using pii = pair<int, int>;
using vl = vector<ll>;

#define rep(i, n) for(int i = 0; i < n; i++)


void solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> ans(n+1, 0);
    rep(_, m){
        ll X, Y;
        cin >> X >> Y;
        vector<ll> a(n);
        ll cnt = 0;
        rep(i, n){
            cin >> a[i];
            cnt += (a[i] == 1);
            if(a[i] == 2) ans[i] += Y;
        }
        if(Y > X/(cnt+1)){
            ans[n] += Y;
            rep(i, n){
                if(a[i] == 1) ans[i] += X/cnt;
            }
        }else{
            ans[n] += X/(cnt+1);
            rep(i, n){
                if(a[i] == 1) ans[i] += X/(cnt+1);
            }
        }
    }
    rep(i, n+1){
        cout << ans[i] << "\n";
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
