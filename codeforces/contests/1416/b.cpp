// 1416B - Make Them Equal
// https://codeforces.com/contest/1416/problem/B
// Accepted: https://codeforces.com/contest/1416/submission/308426106

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;
ll a[mxN], n;
vector<ar<ll, 3>> ops;
    
void operate(ll i, ll j, ll x, int type){
    a[i] -= x*i;
    a[j] += x*i;
    ops.push_back({i, j, x});
}


void solve(){
    ops.clear();
    cin >> n;
    ll sum = 0;
    rep(i, n){
        cin >> a[i+1];
        sum += a[i+1];
    }
    if(sum%n != 0){
        cout << "-1\n";
        return;
    }
    for(int i = 2; i<=n; ++i){
        if(a[i]%i != 0){
            operate(1, i, i-(a[i]%i), 0);
        }
        operate(i, 1, a[i]/i, 1);
    }
    int obj = sum/n;
    for(int i = 2; i<=n; ++i){
        operate(1, i, obj, 2);
    }
    cout << ops.size() << "\n";;
    for(ar<ll, 3> op : ops){
        cout << op[0] << " " << op[1] << " " << op[2] << "\n";
    }

}


int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
