// 1805C - Place for a Selfie
// https://codeforces.com/contest/1805/problem/C
// Accepted: https://codeforces.com/contest/1805/submission/200421574

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int n, m;

void solve(){
    cin >> n >> m;
    vector<ll> lines(n);
    rep(i, n){
        cin >> lines[i];
    }
    sort(lines.begin(), lines.end());
    rep(_, m){
        ll a, b, c;
        cin >> a >> b >> c;
        auto it = lower_bound(lines.begin(), lines.end(), b);
        auto it2 = it;
        if(it != lines.begin()){
            it2 = prev(it);
            if(it != lines.end()){
                if(abs((*it)-b) < abs((*it2)-b)){ // verificar it linea
                    ll value = abs((*it)-b);
                    if(value*value - 4LL*a*c < 0){ // se puede
                        cout << "YES\n" << *it << "\n";
                    }else{
                        cout << "NO\n";
                    }
                }else{
                    ll value = abs((*it2)-b);
                    if(value*value - 4LL*a*c < 0){ // se puede
                        cout << "YES\n" << *it2 << "\n";
                    }else{
                        cout << "NO\n";
                    }
                }
            }else{
                ll value = abs((*it2)-b);
                if(value*value - 4LL*a*c < 0){ // se puede
                    cout << "YES\n" << *it2 << "\n";
                }else{
                    cout << "NO\n";
                }
            }
        }else{
            ll value = abs((*it)-b);
            if(value*value - 4LL*a*c < 0){ // se puede
                cout << "YES\n" << *it << "\n";
            }else{
                cout << "NO\n";
            }
        }
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
        cout << "\n";
    }
}
