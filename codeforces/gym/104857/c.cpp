// 104857C - Cyclic Substrings
// https://codeforces.com/gym/104857/problem/C
// Accepted: https://codeforces.com/gym/104857/submission/289717623

#include <bits/stdc++.h>
 
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
 
const int mxN = 6e6+5, M = 998244353;

int n;
string str;

struct PalindromeAutomaton{
    int ans;
    string str;
    int pcnt = 1, las, ecnt;
    int ch[mxN][10], fail[mxN], len[mxN], cnt[mxN],head[mxN], ed[mxN];
    struct TreeEdge{
        int v, nxt;
    }e[mxN];
    inline void addedge(int u, int v){
        e[++ecnt] = {v, head[u]};
        head[u] = ecnt;
    }
    inline int getfail(int p, int id){
        while(id-len[p]-1 < 1 || str[id-len[p]-1] != str[id]) p = fail[p];
        return p;
    }
    inline void extend(int c, int id){
        int p = getfail(las, id);
        if(!ch[p][c]){
            pcnt++;
            ed[pcnt]=id;
            fail[pcnt] = ch[getfail(fail[p], id)][c];
            len[pcnt] = len[p]+2;
            ch[p][c] = pcnt;
        }
        if(id >= n+1) cnt[ch[p][c]]++;
        las = ch[p][c];
        return ;
    }
    inline void insert(string s){
        str=' '+s;
        for(int i = 1; i<=s.size(); ++i){
            extend(str[i]-'0', i);
        }
        return;
    }
    inline void init(){
        fail[0] = 1, len[1] = -1;
    }
    void dfs(int u){
        for(int i = head[u]; i; i=e[i].nxt){
            int v = e[i].v;
            dfs(v);
            cnt[u] += cnt[v];
            cnt[u] %= M;
        }
    }
    inline int work(){
        for(int i = 2; i<=pcnt; ++i){
            addedge(fail[i], i);
        }
        dfs(0);
        for(int i = 2; i<=pcnt; ++i){
            if(len[i]<=n){
                ans += 1ll*cnt[i]*cnt[i]%M*len[i]%M;
                ans %= M;
            }
        }
        return ans;
    }
}Pt;

void solve(){
    cin >> n >> str;
    str = str+str;
    Pt.init();
    Pt.insert(str);
    cout << Pt.work() << "\n";
}
 
signed main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
