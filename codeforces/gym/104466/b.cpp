// 104466B - Balloon Darts
// https://codeforces.com/gym/104466/problem/B
// Accepted: https://codeforces.com/gym/104466/submission/249394168

#include <bits/stdc++.h>
 
using namespace std;
 
using ll = long long;
using ld = long double;
 
template <typename T> struct Point2D {
  T x, y;
  Point2D(){};
  Point2D(T x_, T y_) : x(x_), y(y_) {}
  Point2D<T> &operator=(Point2D<T> t) {
    x = t.x;
    y = t.y;
    return *this;
  }
  Point2D<T> &operator+=(Point2D<T> t) {
    x += t.x;
    y += t.y;
    return *this;
  }
  Point2D<T> &operator-=(Point2D<T> t) {
    x -= t.x;
    y -= t.y;
    return *this;
  }
  Point2D<T> &operator*=(Point2D<T> t) {
    x *= t.x;
    y *= t.y;
    return *this;
  }
  Point2D<T> &operator/=(Point2D<T> t) {
    x /= t.y;
    y /= t.y;
    return *this;
  }
  Point2D<T> operator+(Point2D<T> t) { return Point2D(*this) += t; }
  Point2D<T> operator-(Point2D<T> t) { return Point2D(*this) -= t; }
  Point2D<T> operator*(T t) { return Point2D(*this) *= t; }
  Point2D<T> operator/(T t) { return Point2D(*this) /= t; }
  T operator|(Point2D<T> b) { return x * b.x + y * b.y; }
  T operator^(Point2D<T> b) { return x * b.y - y * b.x; }
  T cross(Point2D<T> a, Point2D<T> b) { return (a - *this) ^ (b - *this); }
  T norm() { return (*this) | (*this); }
  T sqdist(Point2D<T> b) { return ((*this) - b).norm(); }
  double abs() { return sqrt(norm()); }
  double proj(Point2D<T> b) { return (*this | b) / b.abs(); }
  double angle(Point2D<T> b) {
    return acos(((*this) | b) / this->abs() / b.abs());
  }
  Point2D<T> rotate(T a) const {
    return {cos(a) * x - sin(a) * y, sin(a) * x + cos(a) * y};
  }
};
template <typename T> Point2D<T> operator*(T a, Point2D<T> b) { return b * a; }
 
template <typename T> T polygonArea(vector<Point2D<T>> P, bool x2 = 0) {
  T area = 0;
  for (int i = 0; i < P.size() - 1; ++i)
    area += P[i] ^ (P[i + 1]);
  // Si el primer punto se repite, sacar:
  area += (P.back()) ^ (P.front());
  return abs(area) / (x2 ? 1 : 2);
}
 
int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
 
  ll n;
  cin >> n;
 
  if (n <= 6) {
    cout << "possible" << endl;
    return 0;
  }
 
  mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
 
  vector<Point2D<ll>> B(n);
  for (auto &[x, y] : B)
    cin >> x >> y;
 
  auto randint = [&](ll x, ll mxnint) {
    ll a = rng() % mxnint;
    while (a == x)
      a = rng() % mxnint;
    return a;
  };
 
  auto rec = [&](vector<Point2D<ll>> A, ll k, auto&&rec) -> void {
    if (A.size() <= k) {
      cout << "possible" << endl;
      exit(0);
    }
    if(k == 0) return;
 
    ll intentos = 7;
    while(intentos--) {
 
 
      ll a = randint(-1, A.size());
      ll b = randint(a, A.size());
 
      // Not Included Points
      vector<Point2D<ll>> NIP;
      ll line_cnt = 0;
      for (ll i = 0; i < A.size(); i++) {
        vector<Point2D<ll>> p = {A[i], A[a], A[b]};
        if (p[2].cross(p[0],p[1]) != 0 and i != a and i != b) NIP.push_back(A[i]);
      }
    
      // Good
      
      rec(NIP, k-1, rec);
    }
  };
 
  rec(B, 3, rec);
 
  cout << "impossible" << endl;
  return 0;
}
