// 104466F - Freestyle Masonry
// https://codeforces.com/gym/104466/problem/F
// Accepted: https://codeforces.com/gym/104466/submission/224802365

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e6+5, M = 1e9+7; 
int w, h, a[mxN];

void solve(){
    cin >> w >> h;
    rep(i, w){
        cin >> a[i];
    }
    rep(i, w){
        if(a[i] > h){
            cout << "impossible";
            return;
        }
    }
    int fh = h;
    rep(i, w){
        if(fh-a[i] < 0){
            cout << "impossible";
            return;
        }
        if((fh-a[i])%2 == 1){
            if(fh > 0) fh--;
        }else{
            if(fh < h) fh++;
        }
    }
    if(fh != h){
        cout << "impossible";
    }else{
        cout << "possible";
    }
}


int main(){ 
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
