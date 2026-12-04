// 220B - Little Elephant and Array
// https://codeforces.com/contest/220/problem/B
// Accepted: https://codeforces.com/contest/220/submission/304776925

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define vl vector<ll>
#define ALL(q) q.begin(), q.end()

const int mxN = 2e5+5, M = 1e9+7; 

int block_size = 500;

int freq[mxN], a[mxN], n;
int ans = 0;

void remove(int idx){
    if(a[idx] > n){return; }
    if(freq[a[idx]] == a[idx]) ans--;
    freq[a[idx]]--;
    if(freq[a[idx]] == a[idx]) ans++;
}
void add(int idx){
    if(a[idx] > n) {return; }
    if(freq[a[idx]] == a[idx]) ans--;
    freq[a[idx]]++;
    if(freq[a[idx]] == a[idx]) ans++;
}
int get_answer(){
    return ans;
}

struct Query {
    int l, r, idx;
    bool operator<(Query other) const
    {
        return make_pair(l / block_size, r) <
               make_pair(other.l / block_size, other.r);
    }
};

vector<int> mo_s_algorithm(vector<Query> queries) {
    vector<int> answers(queries.size());
    sort(queries.begin(), queries.end());

    int cur_l = 0;
    int cur_r = -1;
    for (Query q : queries) {
        while (cur_l > q.l) {
            cur_l--;
            add(cur_l);
        }
        while (cur_r < q.r) {
            cur_r++;
            add(cur_r);
        }
        while (cur_l < q.l) {
            remove(cur_l);
            cur_l++;
        }
        while (cur_r > q.r) {
            remove(cur_r);
            cur_r--;
        }
        answers[q.idx] = get_answer();
    }
    return answers;
}

void solve(){
    int m;
    cin >> n >> m;
    rep(i, n) cin >> a[i];
    vector<Query> qryes;
    rep(i, m){
        Query qq;
        cin >> qq.l >> qq.r, --qq.l, --qq.r;
        qq.idx = i;
        qryes.push_back(qq);
    }
    vector<int> ans = mo_s_algorithm(qryes);
    for(int i = 0; i<m; ++i){
        cout << ans[i] << "\n";
    }
    
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
