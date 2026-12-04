// 1858B - The Walkway
// https://codeforces.com/contest/1858/problem/B
// Accepted: https://codeforces.com/contest/1858/submission/218989215

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    ll n, m, d;
    cin >> n >> m >> d;
    vector<ll> a(m+2), pref(m+2), suff(m+2);
    a[0] = 0;
    
    for(int i = 1; i<m+1; ++i){
        cin >> a[i];
    }
    a[m+1] = n+1; 
    pref[0] = (a[1] == 1 ? 0 : 1);
    suff[m+1] = 0;
    m+=2;
    //cout << "here " << pref[0] << "\n\n"; 
    for(int i = 1; i<m; ++i){
        int cnt = 0;
        if(i == 1) cnt = -1;
        pref[i] = pref[i-1] + (a[i]-a[i-1]-1+cnt)/d + 1;
    }
    for(int i = m-2; i>=0; --i){
        suff[i] = suff[i+1] + (a[i+1]-a[i]-1)/d + 1;
    }
    // rep(i, m){
    //     cout << i << ": " << pref[i] << " " << suff[i] << "\n";
    // }
    //cout << pref[m-1] << "\n";
    //cerr << "here";
    pair<ll, int> ans = {1e10, -1};
    for(int i = 0; i<m-2; ++i){
        int cnt = 0;
        if(i == 0) cnt = -1;
        ll val = 0;
        if(a[i+1] == 1){
            val = suff[i+2] + 1 + (a[i+2]-a[i]-2)/d; 
        }else{
            val = pref[i] + suff[i+2] + (a[i+2]-a[i]-1+cnt)/d;
        }
        //cout << i << ": " << pref[i] << " " << suff[i+2] << " " << (a[i+2]-a[i]-1+cnt)/d << "\n";
        //ll val = pref[i] + pref[m-1] - pref[i+2] + (a[i+2]-a[i]-1)/d - 1;
        if(val < ans.first){
            ans = {val, 1};
        }else if(val == ans.first){
            ans = {val, ans.second+1};
        }
    }
    cout << ans.first << " " << ans.second << "\n";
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
    }
}
