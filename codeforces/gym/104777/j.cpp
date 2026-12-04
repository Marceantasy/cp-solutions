// 104777J - Complete the Permutation
// https://codeforces.com/gym/104777/problem/J
// Accepted: https://codeforces.com/gym/104777/submission/249535135

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>

const int mxN = 2e5+5, MOD = 1e9+7;
int n, a[mxN];

void solve(){
    cin >> n;
    set<ar<int, 3>> seg, usage;
    rep(i, n){
        cin >> a[i];
    }
    rep(i, n-1){
        seg.insert({min(a[i], a[i+1]), max(a[i], a[i+1]), i});
    }
    set<pair<int, int>> ans;
    int f = 2;
    rep(i, n-1){
        ar<int, 3> ff;
        while(seg.size()){
            ff = *seg.begin();
            if(ff[0] > f) break;
            seg.erase(ff);
            swap(ff[0], ff[1]);
            usage.insert(ff);
        }
        if(usage.size()){
            ff = *usage.begin();
            usage.erase(ff);
            swap(ff[0], ff[1]);
            if(f < ff[0] || f > ff[1]){
                cout << "-1\n";
                return;
            }
            ans.insert({ff[2], f});
            f += 2;
        }else{
            cout << "-1\n";
            return;
        }
    }
    for(auto val : ans){
        cout << val.second << " ";
    }
    cout << "\n";
}

signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
