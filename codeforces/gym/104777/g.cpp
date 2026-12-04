// 104777G - Torn Lucky Ticket
// https://codeforces.com/gym/104777/problem/G
// Accepted: https://codeforces.com/gym/104777/submission/249533100

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 2e5+5, MOD = 1e9+7;
int n, a[mxN];
vector<int> f[6];

int sum(int n){
    int res = 0;
    while(n){
        res += n%10;
        n/=10;
    }
    return res;
}

void solve(){
    cin >> n;
    rep(i, n){
        string s;
        cin >> s;
        a[i] = stoi(s);
        f[s.size()].push_back(a[i]);
    }
    ll ans = 0;
    for(int i = 1; i<=5; ++i){
        for(int j = i; j<=5; ++j){
            if((i+j)%2) continue;
            map<int, int> mp;
            for(auto val : f[i]) mp[sum(val)]++;
            int ff = round(pow(10, (i+j)/2));
            for(int val : f[j]) ans += mp[sum(val%ff) - sum(val/ff)];
            if(i != j){
                ff = round(pow(10, j-(i+j)/2));
                for(int val : f[j]) ans += mp[sum(val/ff) - sum(val%ff)];
            }
        }
    }
    cout << ans << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    while(t--){
        solve();
    }
}
