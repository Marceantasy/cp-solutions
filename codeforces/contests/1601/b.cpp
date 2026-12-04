// 1601B - Frog Traveler
// https://codeforces.com/contest/1601/problem/B
// Accepted: https://codeforces.com/contest/1601/submission/360778261

#include<bits/stdc++.h>

using namespace std;

#define sz(x) (int)x.size()
#define rep(i, n) for(int i = 0; i < (int)n; i++)
#define repx(i, k, n) for(int i = k; i < (int)n; i++)
#define vl vector<ll>
#define vi vector<int>

using ll = long long;
using pii = pair<int, int>;
const int inf=1e9;

void solve() {
    int n; cin>>n;
    vi a(n+1), b(n+1);
    repx(i,1,n+1) cin>>a[i];
    repx(i,1,n+1) cin>>b[i];
    //repx(i, n+1) cerr << a[i] << ' '; cerr << endl;

    set<int> alives;
    rep(i,n+1) alives.insert(i);
    vector<int> adj(n+1);
    repx(i,1,n+1) adj[i] = i+b[i];
    adj[0] = 0; //sali
    vector<int> dist(n+1, inf);
    queue<int> q;
    q.push(n); dist[n]=0;

    vector<int> p(n+1), pp(n+1); // reconstruir path
    p[n] = n;
    pp[n] = n;
    while(!q.empty()){
        int u = q.front(); q.pop();
        //u can go to b au to a+u
        //cerr << "viendo " << u << endl;
       // cerr << u-a[u] << endl;
        vector<int> kill;
        for(auto itr = alives.lower_bound(u-a[u]); itr!=alives.end() and *itr <= u; itr++){
            int v = adj[*itr];
            kill.push_back(*itr);
            if(dist[u]+1 >= dist[v]) continue;
            //cerr << v << ' ';
            dist[v] = dist[u]+1;
            q.push(v);
            pp[*itr] = u;
            p[v] = *itr;
            
        }
        for(int k:kill) alives.erase(k);
        //cerr << endl;
    }
    if(dist[0] == inf){
        cout << -1 << endl; return;
    }
    cout << dist[0] << endl;
    int x = 0;
    stack<int> ans;
    while(pp[x] != x){
        ans.push(p[x]); x=pp[p[x]];
    }
    while(!ans.empty()){
        cout << ans.top() << ' '; ans.pop();
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while(t--) solve();
}
