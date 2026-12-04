// 566A - Matching Names
// https://codeforces.com/contest/566/problem/A
// Accepted: https://codeforces.com/contest/566/submission/360050070

#include<bits/stdc++.h>

using namespace std;

#define rep(i, n) for(int i = 0; i < n; i++)
#define repf(i, k, n) for(int i = k; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

ll ans = 0;
const int mxN = 1e6;
set<pair<int, int>> prof;

struct Trie{
    static const int MAX = 1e6;
    int N[MAX][26] = {0}, S[MAX] = {0}, c = 0;
    int depth[MAX] = {0};
    int parent[MAX] = {0};
    set<int> nodes[MAX];
    set<int> ids[MAX];
    void add(string s, int idx, int a = 1){
        int p = 0; S[p] += a;
        ids[p].insert(idx);
        for(char l : s){
            int t = l-'a';
            if(!N[p][t]) N[p][t] = ++c;
            depth[N[p][t]] = depth[p] + 1;
            parent[N[p][t]] = p;
            S[p = N[p][t]] += a;
            ids[p].insert(idx);
        }
    } 
    void search2(string s, int idx){
        int p = 0;
        for(char l : s){
            int t = l-'a';
            if(!N[p][t]) break;
            p = N[p][t];
        }
        prof.insert({depth[p], idx});
        nodes[p].insert(idx);
        // prof[idx] = depth[p];
    }
    int search(string s, pair<int, int> deletable){
        int p = 0; 
        vector<int> found = {0};
        for(char l : s){
            int t = l-'a';
            if(!N[p][t] or !S[N[p][t]]) break;
            p = N[p][t]; 
            found.push_back(p);
        }
        reverse(found.begin(), found.end());
        ans += depth[p];
        int selected = *ids[p].begin();
        nodes[p].erase(deletable.second);
        for(int v : found){
            ids[v].erase(selected);
            S[v]--;
            if(S[v] == 0){
                if(v == 0) break;
                for(int act_node : nodes[v]){
                    prof.erase({depth[v], act_node});
                    prof.insert({depth[parent[v]], act_node});
                    nodes[parent[v]].insert(act_node);
                }
            }
        }
        return selected;
    }
}trie;

void solve(){
    int n;
    ans = 0;
    cin >> n;
    prof.clear();
    vector<string> a(n);
    vector<pair<int, pair<string, int>>> b(n); // {profundidad, {string, indice}}
    rep(i, n){
        cin >> a[i];
        trie.add(a[i], i);
    }
    rep(i, n){
        cin >> b[i].second.first;
        b[i].second.second = i;
        trie.search2(b[i].second.first, i);
    }
    // sort(b.begin(), b.end(), [&](pair<int, pair<string, int>> &x, pair<int, pair<string, int>> &y){
    //     if(x.first == y.first) return x.second.first < y.second.first;
    //     return x.first > y.first;
    // });
    vector<pair<int, int>> ans_v;
    rep(i, n){
        pair<int, int> act = *prof.rbegin();
        // prof.erase(act);
        int vv = trie.search(b[act.second].second.first, act);
        ans_v.push_back({vv, act.second});
        prof.erase(act);
    }
    cout << ans << endl;
    for(pair<int, int> res : ans_v){
        cout << res.first+1 << " " << res.second+1 << endl;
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
