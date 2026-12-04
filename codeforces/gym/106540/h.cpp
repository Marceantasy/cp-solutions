// 106540H - Huron Airlines
// https://codeforces.com/gym/106540/problem/H
// Accepted: https://codeforces.com/gym/106540/submission/377463266

#include <bits/stdc++.h>
#define uint unsigned int
#define ll long long
#define ull unsigned long long
#define ld long double
#define all(a) (a).begin(), (a).end()
#define vi vector<int>
#define vl vector<ll>
#define pi pair<int, int>
#define pl pair<ll, ll>
#define mii map<int, int>
#define mll map<ll, ll>
#define REP(i, a, b) for(int i = (a); i < (b); i++)
#define printv(v) REP(i, 0, (v).size()) { cout << (v)[i] << (i != (v).size() - 1 ? " " : "\n"); }
#define pb push_back
using namespace std;

void solve() {
    ll n;
    cin >> n;
    vector<ll> r(n);
    vector<ll> k(n);
    for (ll i = 0; i < n; i++) {
        cin >> r[i];
    }
    for (ll i = 0; i < n; i++) {
        cin >> k[i];
    }

    set<pair<ll, ll>> s;
    ll prev = 0;
    ll ans = 0;
    for (ll i = 0; i < n; i++) {
        // cout << "iter " << i << "\n";
        while(true){
            if(s.empty()) break;
            auto p = s.begin();
            if(p->second >= prev) break;
            s.erase(p);
        }
        auto it = s.begin();
        if (!s.empty() && it->first <= r[i]) {
            // cout << "incons" << "\n";
            ll mm = 0;
            while(1) {
                if (s.empty()) break;
                auto p = s.begin();
                if(p->first > r[i]) break;
                mm = max(mm, p->second);
                s.erase(p);
            }
            s.insert({r[i], mm + r[i] + k[i]});
            ans = max(ans, mm + r[i] + k[i]);
            prev = mm + 1;
        } else {
            // cout << "no incons " << "\n";
            s.insert({r[i], prev + r[i] + k[i]});
            ans = max(ans, prev + r[i] + k[i]);
            prev++;
        }
    }
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }

    return 0;
}
