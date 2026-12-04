// 103185D - Dividing Candy
// https://codeforces.com/gym/103185/problem/D
// Accepted: https://codeforces.com/gym/103185/submission/245530127

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 4e5+5, M = 1e9+7;
int a[mxN];

void solve(){
    int n;
    cin >> n;
    memset(a, 0, sizeof(a));
    rep(i, n){
        int x;
        cin >> x;
        a[x]++;
    }
    if(n == 1){
        cout << "N\n";
        return;
    }
    rep(i, mxN-1){
        a[i+1] += a[i]/2;
        a[i] %= 2;
    }
    int cnt = 0;
    rep(i, mxN-1){
        cnt += a[i];
    }
    cout << (cnt <= 2 ? "Y\n" : "N\n");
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
