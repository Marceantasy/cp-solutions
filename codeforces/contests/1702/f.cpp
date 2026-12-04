// 1702F - Equate Multisets
// https://codeforces.com/contest/1702/problem/F
// Accepted: https://codeforces.com/contest/1702/submission/306278237

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e3+5, M = 1e9+7; 

void solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    multiset<int> ms;
    rep(i, n){
        cin >> a[i];
        while(a[i]%2 == 0) a[i] /= 2;
        ms.insert(a[i]);
    }
    bool can = true;
    rep(i, n){
        cin >> b[i];
        while(b[i]%2 == 0) b[i] /= 2;
        while(true){
            if(ms.find(b[i]) != ms.end()){
                ms.erase(ms.find(b[i]));
                break;
            }else{
                b[i]/=2;
                if(b[i] == 0){
                    can = false;
                    break;
                }
            }
        }
    }
    cout << (can ? "YES\n" : "NO\n");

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
