// 104670G - Grazed Grains
// https://codeforces.com/gym/104670/problem/G
// Accepted: https://codeforces.com/gym/104670/submission/250257185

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
    int n;
    cin >> n;
    vector<pair<point, db>> cr;
    rep(i, n){
        db a, b, r;
        cin >> a >> b >> r;
        point ff(a, b);
        cr.push_back({ff, r});
    }
    //srand(time(NULL));
    db ans = 0;
    for(db i = 0; i<3000; ++i){
        for(db j = 0; j<3000; ++j){
            db fi = i/100.0 + (0.005);
            db fj = j/100.0 + (0.005);
            fi -= 10.0;
            fj -= 10.0;
            int can = 0;
            point st(fi, fj);
            rep(xi, n){
                if(dist(st, cr[xi].first) <= cr[xi].second) can = 1;
            }
            ans += can;
        }
    }
    // rep(_, 1e7){
    //     int rx = ((ll)rand()) % 30001;
    //     int ry = ((ll)rand()) % 30001;
    //     db x = ((db)rx) / (1000.0);
    //     db y = ((db)ry) / (1000.0);
    //     x -= 10.0;
    //     y -= 10.0;
    //     //x /= 10000.0;
    //     //y /= 10000.0;
    //     //cerr << "here " << x << " " << y << "\n";
    //     int can = 0;
    //     point st(x, y);
    //     rep(i, n){
    //         if(dist(st, cr[i].first) <= cr[i].second) can = 1;
    //     }
    //     fav += (db)can;
    // }
    //cout << (fav*(9.0))/(100000.0) << "\n";
    cout << ans*0.0001 << "\n";
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cout << fixed << setprecision(6);
    int t = 1;
    while(t--){
        solve();
    }
}
