// 1475D - Cleaning the Phone
// https://codeforces.com/contest/1475/problem/D
// Accepted: https://codeforces.com/contest/1475/submission/304794284

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n, m;
    cin >> n >> m;
    vector<ll> a(n), b(n);
    ll sss = 0; 
    rep(i, n){
        cin >> a[i];
        sss += a[i];   
    }
    
    vector<ll> a1, a2;
    rep(i, n){
        cin >> b[i];
        if(b[i] == 1) a1.push_back(a[i]);
        else a2.push_back(a[i]);
    }
    if(sss < m){
        cout << "-1\n";
        return;
    }
    sort(a1.rbegin(), a1.rend());
    sort(a2.rbegin(), a2.rend());
    vector<ll> pref1(a1.size()), pref2(a2.size());
    for(int i = 0; i<a1.size(); ++i){
        pref1[i] = a1[i];
        if(i) pref1[i] += pref1[i-1];
    }
    for(int i = 0; i<a2.size(); ++i){
        pref2[i] = a2[i];
        if(i) pref2[i] += pref2[i-1];
    }
    ll ans = 1e9;
    for(int i = 0; i<a1.size(); ++i){
        if(pref1[i] >= m) ans = min(ans, (i+1)*1LL);
    }
    for(int i = 0; i<a2.size(); ++i){
        if(pref2[i] >= m) ans = min(ans, (i+1)*2LL);
    }
    for(int i = 0; i<a1.size(); ++i){
        if(pref2.size() == 0) break;
        if(pref2.back() + pref1[i] >= m){
            int l = 0, r = a2.size()-1;
            // cerr << l << " " << r << "    INITIAL\n";
            while(l!=r){
                int M = (l+r+1)/2;
                // cerr << pref2[m] + pref1[i] << "      valor\n";
                if(pref2[M] + pref1[i] >= m){
                    r = M-1;
                }else{
                    l = M;
                }
                // cerr << l << " " << r << "      BINSEARCH\n";
            }
            // cout << l << "   DENIG\n";
            if(pref2[l] + pref1[i] >= m) l--;
            l++;
            ans = min(ans, 2LL*(l+1) + (i+1));
        }
    }

    
    cout << ans << "\n";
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
