// 374B - Inna and Nine
// https://codeforces.com/contest/374/problem/B
// Accepted: https://codeforces.com/contest/374/submission/220334188

/*
Deseo ante todo expresar a mis conciudadanos que los últimos treinta años de mi vector<int>da los consagré
exclusivamente al altruismo y al efecto hice mi primer testamento en 1894, legando a la sociedad
de Valparaíso una Universidad, pero en el transcurso del tiempo, la experiencia me demostró que 
aquello era un error y que era de importancia capital levantar al proletario de mi patria, concibiendo 
un plan, por el cual contribuyo, primeramente con mi óbolo a la infancia, enseguida a la Escuela
Primaria, de ella a la Escuela de Artes y Oficios y por último al Colegio de Ingenieros, poniendo
al alcance del desvalido meritorio llegar al más alto grado del saber humano.
*/
 
#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
 
#pragma GCC optimize("Ofast,unroll-loops")
#pragma GCC target("avx2,popcnt,lzcnt,abm,bmi,bmi2,fma,tune=native")
 
#define ll int64_t
#define ull uint64_t
#define int int64_t
 
#define debug(x) cout << #x << " -> " << x << endl
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) ( (a)*(b) ) / __gcd(a, b)
#define all(v) begin(v), end(v)
#define fi first
#define se second
#define endl '\n'
#define cti(a) (a-'0')
#define cntbits(n) __builtin_popcount(n)
#define lowbit(n) (n&(-n))
 
using namespace std;
using namespace __gnu_pbds;
 
template <class T> using indexed_tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
 
template <typename T>
ostream& operator <<(ostream& output, const vector<T>& data) {
    for (const T& x : data) output << x << " ";
    return output;
}
 
template <typename T, typename U>
ostream& operator <<(ostream& output, const pair<T, U>& p) {
    output << "(" << p.first << ", " << p.second << ")"; return output;
}
 
template<typename T>
istream& operator>>(istream& input, vector<T>& data) {
    for (auto& item : data) input >> item;
    return input;
}

void solve() {

    string s;
    cin >> s;

    int n = s.size();
    
    vector<pair<int, int>> intervals;
    for (int i = 0; i+1 < n;) {
        int start = i;

        if (cti(s[i]) + cti(s[i+1]) != 9) {
            i++;
            continue;
        }

        while (i < n) {
            if (cti(s[i]) + cti(s[i+1]) != 9) {
                intervals.push_back({start, i});
                i++;
                break;
            }
            i++;
        }
    }

    int ans = 1;
    for (auto p : intervals) {
        int length = p.second - p.first + 1;
        if (length & 1) ans *= (length + 1)/2;
    }

    cout << ans << endl;
}

signed main() {
    cin.tie(NULL);
    ios::sync_with_stdio(0);
 
    int t = 1;
    //cin >> t;
    for (int i = 1; i <= t; i++) {
        //cout << "Case " << i << ": ";
        solve();
    }
 
    return 0;
}
// codigo del panda
