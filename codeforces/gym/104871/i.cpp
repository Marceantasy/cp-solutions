// 104871I - Interactive Reconstruction
// https://codeforces.com/gym/104871/problem/I
// Accepted: https://codeforces.com/gym/104871/submission/324401957

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>

using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define vi vector<int>

const int mxN = 2e5+5, M = 1e9+7;

vector<int> qry(vector<int> &qq){
    cout << "QUERY ";
    for(int i = 0; i<qq.size(); ++i){
        cout << qq[i];
    }
    cout << endl;
    vector<int> res(qq.size());
    rep(i, qq.size()) cin >> res[i];
    return res;
}

void answer(vector<pair<int, int>> &res){
    cout << "ANSWER\n";
    rep(i, res.size()){
        cout << res[i].first << " " << res[i].second << "\n";
    }
}

void solve(){
    int n;
    cin >> n;
    vector<int> qq(n);
    int LG = log2(n) + (__builtin_popcount(n) != 1);
    rep(i, n) qq[i] = 1;
    vector<vector<int>> a(16, vector<int>(n+1));
    vector<int> res = qry(qq);
    rep(i, n) a[0][i+1] = res[i];
    rep(i, 15){
        for(int j = 1; j<=n; ++j){
            qq[j-1] = ((j & (1<<i)) ? 1 : 0);
        }
        res = qry(qq);
        for(int j = 1; j<=n; ++j) a[i+1][j] = res[j-1];
    }
    
    queue<int> q;
    for(int i = 1; i<=n; ++i){
        if(a[0][i] == 1) q.push(i);
    }
    vector<pair<int, int>> ans;
    while(q.size()){
        int u = q.front();
        q.pop();
        int x = 0;
        for(int bit = 1; bit<=15; ++bit){
            if(a[bit][u]) x |= (1<<(bit-1));
        }
        for(int bit = 0; bit<=15; ++bit){
            a[bit][u] = 0;
        }
        ans.push_back({u, x});
        for(int i = 0; i<=15; ++i){
            if(i == 0 || (u & (1<<(i-1)))){
                a[i][x] -= 1;
                if(i == 0 && a[i][x] == 1){
                    q.push(x);
                }
            }
        }
    }
    answer(ans);
}


signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int T = 1;
    // cin >> T;
    while(T--){
        solve();
    }
}
