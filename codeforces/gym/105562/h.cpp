// 105562H - Hash Collision
// https://codeforces.com/gym/105562/problem/H
// Accepted: https://codeforces.com/gym/105562/submission/319301584

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 3e5+5, M = 1e9+7;

int qry(int c, int r){
    cout << "? " << c << " " << r << endl;
    int x;
    cin >> x;
    return x;
}

void ans(int c, int r){
    cout << "! " << c << " " << r << endl;
    exit(0);
}

void solve(){ 
    int n;
    cin >> n;
    int st = qry(n, 1);
    int y = qry(n, st);
    if(n == y){
        ans(y, st);
    }else{
        int prev_y = qry(n-y, st);
        if(qry(y, prev_y) == y){
            ans(y, prev_y);
        }
    }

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
