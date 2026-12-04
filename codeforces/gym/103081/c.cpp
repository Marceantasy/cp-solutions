// 103081C - Safe Distance
// https://codeforces.com/gym/103081/problem/C
// Accepted: https://codeforces.com/gym/103081/submission/340815637

#include <bits/stdc++.h>

using namespace std;

#define rep(i, n) for (int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

double X, Y;
const double inf=1e8;
const double eps=1e-6;

struct Point
{
    double x, y;
    Point() {}
    Point(double x, double y) : x(x), y(x) {}

    double squaredDistance(const Point &point)
    {
        double deltaX = point.x - x, deltaY = point.y - y;

        return deltaX * deltaX + deltaY * deltaY;
    }

    double distance(const Point &point)
    {
        return sqrt(squaredDistance(point));
    }
};

vector<bool> pillar_paredes(Point p, double r){
    vector<bool> ans = {0,0,0,0};
    ans[0] = p.y < r;
    ans[1] = p.x > X-r;
    ans[2] = p.y > Y-r;
    ans[3] = p.x < r;
    return ans;
}
vector<bool> juntar(vector<bool> a, vector<bool> b){
    vector<bool> ans(4);
    rep(i,4) ans[i] = a[i]||b[i];
    return ans;
}
struct DisjointUnionSet {
    int n, components;
    vector<int> parent, size;
    vector<vector<bool>> paredes;

    DisjointUnionSet(int n) : n(n) {
        parent.resize(n);
        size.resize(n);
        components= n;
        paredes.resize(n);
        for(int i = 0; i < n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

    int Find(int u) {
        if(parent[u] == u) return u;
        return parent[u] = Find(parent[u]);
    }

    int Size(int u) { return size[Find(u)];}

    void Union(int u, int v) {
        u = Find(u);
        v = Find(v);

        if(u ==v) return;

        if(size[u] < size[v]) swap(u, v);

        paredes[u] = juntar(paredes[u], paredes[v]);
        parent[v] = u;
        size[u] += size[v];
        components--;
    }
};

const double EPS = 1e-8;

bool blockeo(vector<bool> v){
    if(v[0] and v[2]) return true;
    if(v[1] and v[3]) return true;

    if(v[0] and v[3]) return true;
    if(v[1] and v[2]) return true;

    return false;
}
bool se_bloquea(vector<Point> &points, double r){
    int n = points.size();
    DisjointUnionSet dsu(n);
    rep(i,n) dsu.paredes[i] = pillar_paredes(points[i], r);

    rep(i,n) rep(j,n){ 
        if(points[i].distance(points[j]) <= 2*r){
            dsu.Union(i,j);
        }
    }
    rep(i,n) if(blockeo(dsu.paredes[dsu.Find(i)])) return true;
    return false;
}
void solve(){
    cin >> X >> Y;
    int n;
    cin >> n;

    vector<Point> points(n);

    for (auto &point : points)
        cin >> point.x >> point.y;

    double left = 0, right = inf;


    double answer = 0;

    for (int i = 0; i < 80; i++){
        double mid = (left + right) * (double)0.5;

        cerr<< left << ' '<< right <<'\n';

        if (se_bloquea(points, mid)){
            right = mid-eps;
        }
        else {
            left = mid;
        }
    }

    cout << fixed << setprecision(8) ;
    cout << (left)<< '\n';
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();
}
