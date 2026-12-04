// 2137E - Mexification
// https://codeforces.com/contest/2137/problem/E
// Accepted: https://codeforces.com/contest/2137/submission/337362869

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 
int n;

vector<int> apply(vector<int>& a){
    vector<int> cnt(n+5, 0);
    rep(i, n){
        if(a[i] <= n) cnt[a[i]]++;
    }
    int mex = 0;
    rep(i, n+1){
        if(cnt[mex] > 0) mex++;
    }
    vector<int> res(n);
    rep(i, n){
        if(cnt[a[i]] < 2){
            if(a[i] < mex) res[i] = a[i];
            else res[i] = mex;
        }else{
            res[i] = mex;
        }
    }
    return res;
}

void solve(){
    ll k;
    cin >> n >> k;
    vector<int> a(n);
    ll sum_f = 0;
    rep(i, n){
        cin >> a[i];
        sum_f += a[i];
    }
    if(k == 0){
        cout << sum_f << "\n";
        return;
    }
    set<pair<vector<int>, int>> used;
    used.insert({a, 0});
    vector<int> f_v = a;
    int period = -1;
    int st = -1;
    for(int x = 1; x<=min(k, 100LL); ++x){
        f_v = apply(f_v);
        auto it = used.lower_bound({f_v, -1});
        used.insert({f_v, x});
        if((*it).first == f_v){
            st = (*it).second;
            period = x - st;
            break;
        }
    }

    if(st != -1){
        int idx = st + ((k-st)%period);
        for(auto val : used){
            if(val.second == idx){
                ll sum = 0;
                for(int i = 0; i<val.first.size(); ++i){
                    sum += val.first[i];
                }
                cout << sum << "\n";
                break;
            }
        }
    }else{
        int mx = 0;
        for(auto val : used){
            if(val.second > mx){
                mx = val.second;
            }
        }
        for(auto val : used){
            if(val.second == mx){
                ll sum = 0;
                for(int i = 0; i<val.first.size(); ++i){
                    sum += val.first[i];
                }
                cout << sum << "\n";
                break;
            }
        }
    }

} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
