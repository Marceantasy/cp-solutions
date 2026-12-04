// 104670J - Joint Jog Jam
// https://codeforces.com/gym/104670/problem/J
// Accepted: https://codeforces.com/gym/104670/submission/250248088

#include <bits/stdc++.h>

using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define db long double

const int mxN = 2e5+5, M = 1e9+7;

struct point{ db x, y;
    point() {x = y = 0.0 ;}
    point(db _x, db _y) : x(_x), y(_y) {}
    //point operator + (const point& p) const {return point(x + p.x, y + p.y);}
    //db operator*(const point &p) const {return x * p.x + y * p.y;}
};

db dist(point p1, point p2){
    return sqrt((p1.x-p2.x)*(p1.x-p2.x) + (p1.y-p2.y)*(p1.y-p2.y));
}

void solve(){
    ar<point, 4> pts;
    rep(i, 4){
        int x, y;
        cin >> x >> y;
        point ff(x, y);
        pts[i] = ff;
    }
    long double ans = max(dist(pts[0], pts[1]), dist(pts[2], pts[3]));
    cout << ans << "\n";
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cout << fixed << setprecision(10);
    int t = 1;
    while(t--){
        solve();
    }
}
