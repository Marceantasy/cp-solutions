// 105139B - Nana Likes Polygons
// https://codeforces.com/gym/105139/problem/B
// Accepted: https://codeforces.com/gym/105139/submission/264765747

#include <bits/stdc++.h>
 
using namespace std; 

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const ll mxN = 2e5+5, M = 1e9+7;
const double EPS = 1e-9;
#define db long double

struct point { db x, y;   
    point() { x = y = 0.0; }                      
    point(db _x, db _y) : x(_x), y(_y) {}        
    bool operator <(const point& p) const { return (x < p.x ? true : (x == p.x && y < p.y)); }
    bool operator == (const point& p) const { return abs(p.x - x) < EPS && abs(p.y - y) < EPS; }
    point operator - (const point& p) const { return point(x - p.x, y - p.y); }
    point operator * (db p) const { return point(x * p, y * p); }
    db operator^(const point &p) const {return x * p.y - y * p.x; }

    // by angles but with cross
    

};

db dist(point& p1, point& p2) {                // Euclidean distance
    return sqrt((p1.x-p2.x)*(p1.x-p2.x)+ (p1.y-p2.y)*(p1.y-p2.y)); } 

db perimeter(db ab, db bc, db ca) {
    return ab + bc + ca; }

db area(db ab, db bc, db ca) {
  // Heron's formula, split sqrt(a * b) into sqrt(a) * sqrt(b); in implementation
    db s = 0.5 * perimeter(ab, bc, ca);
    return sqrt(s) * sqrt(s - ab) * sqrt(s - bc) * sqrt(s - ca); }

db area(point a, point b, point c) {
    return area(dist(a, b), dist(b, c), dist(c, a)); }

bool collinear(point p, point q, point r) {
  return fabs(((q - p)^(r - p))) < EPS; }

void solve(){
    int n;
    cin >> n;
    vector<point> pts(n);
    rep(i, n){
        cin >> pts[i].x >> pts[i].y;
    }
    long double ans = 1e9;
    for(int i = 0; i<n; ++i){
        for(int j = i+1; j<n; ++j){
            for(int k = j+1; k<n; ++k){
                if(collinear(pts[i], pts[j], pts[k])) continue;
                ans = min(ans, area(pts[i], pts[j], pts[k]));
            }
        }
    }
    cout << (ans >= 1e8 ? -1 : ans) << "\n";
}

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(9);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
