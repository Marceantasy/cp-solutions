// 103081A - Gratitude
// https://codeforces.com/gym/103081/problem/A
// Accepted: https://codeforces.com/gym/103081/submission/340791835

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

void solve() {
    int n, k;
    cin >> n >> k; 
    string ss;
    map<string, int> freq, lst;
    cin.ignore();
    vector<string> s(3*n);
    rep(i, 3*n){
        getline(std::cin, ss);
        s[i] = ss;
        if(!freq.count(ss)) freq[ss] = 0;
        lst[ss] = i;
        freq[ss]++;
    }
    vector<pair<pair<int, int>, string>> v;
    for(auto &[st, fr] : freq){
        v.push_back({{-fr, 3*n-lst[st]}, st});
    }
    sort(v.begin(), v.end());
    rep(i, min((int)v.size(), k)){
        cout << v[i].second << "\n";
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    //cin >> t;

    while(t--)
        solve();
}
