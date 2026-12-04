// 105901M - Flight Tracker
// https://codeforces.com/gym/105901/problem/M
// Accepted: https://codeforces.com/gym/105901/submission/352473822

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define rep(i, n) for (int i = 0; i < (int)n; ++i)

// mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

const int mxN = 2e5+5, M = 998244353;

struct pt{
    double x, y, z;
    
    pt operator+(const pt &o) const { return {x + o.x, y + o.y, z + o.z}; }
    pt operator-(const pt &o) const { return {x - o.x, y - o.y, z - o.z}; }
    pt operator*(double s) const { return {x * s, y * s, z * s}; }
    
    double mod() const { return sqrt(x*x + y*y + z*z); }
    
    pt proyect() const {
        double k = 1.0 / mod();
        return {x * k, y * k, z * k};
    }
};

double distSq(pt a, pt b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    double dz = a.z - b.z;
    return dx*dx + dy*dy + dz*dz;
}

void solve(){
    double radius;
    cin >> radius;
    vector<pt> pts(3);
    rep(i, 3){
        cin >> pts[i].x >> pts[i].y >> pts[i].z;
        pts[i] = pts[i].proyect();
    }
    double l = 0.0, r = 1.0;
    rep(_, 70){
        double m1 = l + (r-l)/3.0;
        double m2 = r - (r-l)/3.0;
        pt v1 = pts[1] + (pts[2]-pts[1]) * m1;
        pt v2 = pts[1] + (pts[2]-pts[1]) * m2;
        v1 = v1.proyect();
        v2 = v2.proyect();
        if(distSq(pts[0], v1) < distSq(pts[0], v2)){
            r = m2;
        }else{
            l = m1;
        }
    }
    pt best = pts[1] + (pts[2]-pts[1]) * l;
    best = best.proyect();

    double chord = sqrt(distSq(pts[0], best));

    cout << radius*2.0*asin(chord/2.0) << "\n";
    
}   

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9);
    int T = 1;
    cin >> T;
    while (T--){
        solve();
    }
}
