// 605C - Freelancer's Dreams
// https://codeforces.com/contest/605/problem/C
// Accepted: https://codeforces.com/contest/605/submission/360567725

#include <bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size()
#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, k, n) for (int i = k; i < (int)n; i++)

using ll = long long;
using pii = pair<int, int>;
using ld = long double;

struct Point {
  ld x, y;

  Point() {};
  Point(ld x, ld y) : x(x), y(y) {};

  bool operator<(const Point &other) const {
    if (x == other.x)
      return y < other.y;
    return x < other.x;
  }

  Point operator-(const Point &point) const {
    return Point(x - point.x, y - point.y);
  }

  ld cross(const Point &point) const { return x * point.y - y * point.x; }

  int left(const Point &point) const {
    auto product = this->cross(point);

    if (product > 0)
      return 1;
    if (product < 0)
      return -1;
    return 0;
  }

  ld cross(const Point &a, const Point &b) const {
    return (a - *this).cross(b - *this);
  }

  int left(const Point &a, const Point &b) const {
    auto product = this->cross(a, b);

    if (product > 0)
      return 1;
    if (product < 0)
      return -1;
    return 0;
  }
};

vector<Point> convexHull(vector<Point> points) {
  sort(points.begin(), points.end());
  if (points.size() < 3)
    return points;

  vector<Point> hull;

  for (Point &point : points) {
    while (hull.size() >= 2 &&
           point.left(hull[hull.size() - 2], hull.back()) <= 0)
      hull.pop_back();
    hull.push_back(point);
  }

  hull.pop_back();

  int m = hull.size();

  for (int i = points.size() - 1; i >= 0; i--) {
    Point &point = points[i];

    while (hull.size() >= m + 2 &&
           point.left(hull[hull.size() - 2], hull.back()) <= 0)
      hull.pop_back();
    hull.push_back(point);
  }
  hull.pop_back();
  return hull;
}

bool intersect(ll a, ll b, ll c, ll d) {
  if (a > b)
    swap(a, b);
  if (c > d)
    swap(c, d);
  return max(a, c) <= min(b, d);
}

int sign(ld x) {
  if (x == 0)
    return 0;
  if (x > 0)
    return 1;
  return -1;
}

const ld EPS = 1e-12;

struct Segment {
  Point a, b;

  Segment(Point a, Point b) : a(a), b(b) {}

  bool intersects(const Segment &segment) const {
    auto c = segment.a, d = segment.b;

    if (c.cross(a, d) == 0 && c.cross(b, d) == 0)
      return intersect(a.x, b.x, c.x, d.x) && intersect(a.y, b.y, c.y, d.y);

    return sign(a.cross(b, c)) != sign(a.cross(b, d)) &&
           sign(c.cross(d, a)) != sign(c.cross(d, b));
  }

  pair<bool, pair<Point, Point>> getIntersection(const Segment &other) const {
    if (!intersects(other))
      return {false, {{0, 0}, {0, 0}}};

    Point c = other.a, d = other.b;
    Point ab = b - a, cd = d - c, ac = c - a;

    auto det = ab.cross(cd);

    if (det == 0) {
      Point leftA = min(a, b), rightA = max(a, b);
      Point leftB = min(c, d), rightB = max(c, d);

      Point start = max(leftA, leftB);
      Point end = min(rightA, rightB);

      return {true, {start, end}};
    }

    auto t = ac.cross(cd) / det;

    Point intersectionPoint(a.x + (b.x - a.x) * t, a.y + (b.y - a.y) * t);

    return {true, {intersectionPoint, intersectionPoint}};
  }
};

void solve() {
  int n;
  ld p, q;
  cin >> n >> p >> q;

  vector<Point> points(n);

  ld maxA = 0, maxB = 0;

  for (auto &point : points) {
    cin >> point.x >> point.y;
    maxA = max(maxA, point.x);
    maxB = max(maxB, point.y);
  }

  points.emplace_back(0, 0);
  points.emplace_back(maxA, 0);
  points.emplace_back(0, maxB);

  auto hull = convexHull(points);

  Segment segmentA(Point(EPS, EPS), Point(p * 1e9, q * 1e9));

  cout << fixed << setprecision(9);

  for (int i = 0; i < hull.size(); i++) {
    auto a = hull[i], b = hull[(i + 1) % hull.size()];

    Segment segmentB(a, b);

    auto [intersects, points] = segmentA.getIntersection(segmentB);

    if (!intersects)
      continue;

    ld days = p / points.first.x;

    cout << days << '\n';
    return;
  }
}

int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t = 1;
  // cin >> t;

  while (t--)
    solve();
}
