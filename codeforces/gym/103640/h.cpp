// 103640H - Hamilton - The Musical
// https://codeforces.com/gym/103640/problem/H
// Accepted: https://codeforces.com/gym/103640/submission/195743676

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define repx(i, a, b) for(int i = (int)a; i<(int)b; ++i)
#define vi vector<int>
#define vvi vector<vi>
#define ff first
#define ss second
#define pb push_back
#define eb emplace_back

const int mxN = 2e5+5, M = 1e9+7;

template <class T>
class MCMF
{
    typedef pair<T, T> pTT;
    T INF = numeric_limits<T>::max();
    struct Edge
    {
        int v; T c, w;
        Edge(int v, T c, T w) : v(v), c(c), w(w) {}
    };

    int n; vvi E;
    vector<Edge> L; vi F; vector<T> D, P; vector<bool> V;

    bool dij(int s, int t)
    {
        D.assign(n, INF); F.assign(n, -1); V.assign(n, false);
        D[s] = 0;
        rep(_, n)
        {
            int best = -1;
            rep(i, n) if (!V[i] && (best == -1 || D[best] > D[i])) best = i;
            if (D[best] >= INF) break;
            V[best] = true;
            for (int e : E[best])
            {
                Edge ed = L[e];
                if (ed.c == 0) continue;
                T toD = D[best] + ed.w + P[best] - P[ed.v];
                if (toD < D[ed.v]) D[ed.v] = toD, F[ed.v] = e;
            }
        }
        return D[t] < INF;
    }
    pTT augment(int s, int t)
    {
        pTT flow(L[F[t]].c, 0);
        for (int v = t; v != s; v = L[F[v] ^ 1].v)
            flow.ff = min(flow.ff, L[F[v]].c), flow.ss += L[F[v]].w;
        for (int v = t; v != s; v = L[F[v] ^ 1].v)
            L[F[v]].c -= flow.ff, L[F[v] ^ 1].c += flow.ff;
        return flow;
    }

public:
    MCMF(int n) : n(n), E(n), D(n), P(n, 0), V(n, 0) {}
    pTT mcmf(int s, int t)
    {
        pTT ans(0, 0);
        if (!dij(s, t)) return ans;
        rep(i, n) if (D[i] < INF) P[i] += D[i];
        while (dij(s, t))
        {
            auto flow = augment(s, t);
            ans.ff += flow.ff, ans.ss += flow.ff * flow.ss;
            rep(i, n) if (D[i] < INF) P[i] += D[i];
        }
        return ans;
    }
    void addEdge(int u, int v, T c, T w)
    {
        E[u].pb(L.size()); L.eb(v, c, w);
        E[v].pb(L.size()); L.eb(u, 0, -w);
    }
};

int n, a[505][505];

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cin >> n;
    rep(i, n){
        rep(j, n){
            cin >> a[i][j];
        }
    }
    MCMF<ll> mcmf(n+3);
    int start = n+1;
    int finish = start+1;
    for(int i = 0; i<n; i+=2) mcmf.addEdge(start, i, 1, 0);
    for(int i = 1; i<=n; i+=2) mcmf.addEdge(i, finish, 1, 0);
    for(int i = 0; i<n; i+=2){
        for(int j = 1; j<=n; j+=2){
            ll cost = 0;
            if(j>1){
                cost += a[i][j-2];
            }
            if(j < n){
                cost += a[i][j];
            }
            mcmf.addEdge(i, j, 1, cost);
        }
    }
    cout << mcmf.mcmf(start, finish).second << "\n";
     
}
