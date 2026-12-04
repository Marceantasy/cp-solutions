// 240E - Road Repairs
// https://codeforces.com/contest/240/problem/E
// Accepted: https://codeforces.com/contest/240/submission/360381456

#include <bits/stdc++.h>

using namespace std;

#define SZ(x) (int)x.size()
#define rep(i, n) for (int i = 0; i < (int)n; i++)
#define repx(i, k, n) for (int i = k; i < n; i++)

using ll = long long;
using pii = pair<int, int>;

// Complexity: O(alpha n)
struct op
{
    int v, u;
    int v_value, u_value;
    op(int _v, int _v_value, int _u, int _u_value)
        : v(_v), v_value(_v_value), u(_u), u_value(_u_value) {}
};
struct union_find_rb
{
    vector<int> e;
    stack<op> ops;
    int comps;
    union_find_rb() {}
    union_find_rb(int n) : comps(n) { e.assign(n, -1); }
    int findSet(int x) { return (e[x] < 0 ? x : findSet(e[x])); }
    bool sameSet(int x, int y) { return findSet(x) == findSet(y); }
    int size(int x) { return -e[findSet(x)]; }
    bool unionSet(int x, int y)
    {
        x = findSet(x), y = findSet(y);
        if (x == y)
            return 0;
        if (e[x] > e[y])
            swap(x, y);
        ops.push(op(x, e[x], y, e[y]));
        comps--;
        e[x] += e[y], e[y] = x;
        return 1;
    }
    void rb()
    {
        if (ops.empty())
            return;
        op last = ops.top();
        ops.pop();
        e[last.v] = last.v_value;
        e[last.u] = last.u_value;
        comps++;
    }
};

// Minimun spanning tree for directed graph

// Complexity: O(E log V)

template <class T>
struct fast_chu_liu
{
    struct edge
    {
        int u, v;
        T len;
    };
    struct node
    {
        edge key;
        node *l = nullptr, *r = nullptr;
        T delta = 0;
        node(edge e) : key(e) {}
        void prop()
        {
            key.len += delta;
            if (l)
                l->delta += delta;
            if (r)
                r->delta += delta;
            delta = 0;
        }
        edge top()
        {
            prop();
            return key;
        }
    };
    int n;
    vector<edge> e;
    fast_chu_liu(int n) : n(n) {}
    void add_edge(int x, int y, T w) { e.push_back({x, y, w}); }
    node *merge(node *a, node *b)
    {
        if (!a || !b)
            return a ? a : b;
        a->prop(), b->prop();
        if (a->key.len > b->key.len)
            swap(a, b);
        swap(a->l, (a->r = merge(b, a->r)));
        return a;
    }
    void pop(node *&a)
    {
        a->prop();
        a = merge(a->l, a->r);
    }

    // returns (-1, emptyset) if not reachable
    pair<T, vector<int>> solve(int root)
    {
        union_find_rb uf(n);
        vector<node *> heap(n, nullptr);
        for (edge &ed : e)
            heap[ed.v] = merge(heap[ed.v], new node(ed));
        T ans = 0;
        vector<int> seen(n, -1), path(n), par(n);
        seen[root] = root;
        vector<edge> Q(n), in(n, {-1, -1, 0});
        deque<tuple<int, int, vector<edge>>> cycs;
        for (int s = 0; s < n; s++)
        {
            int u = s, qi = 0, w;
            while (seen[u] < 0)
            {
                if (!heap[u])
                    return {-1, {}};
                edge ed = heap[u]->top();
                heap[u]->delta -= ed.len, pop(heap[u]);
                Q[qi] = ed, path[qi++] = u, seen[u] = s;
                ans += ed.len, u = uf.findSet(ed.u);
                if (seen[u] == s)
                {
                    node *cyc = nullptr;
                    int end = qi, t = (int)uf.ops.size();
                    do
                        cyc = merge(cyc, heap[w = path[--qi]]);
                    while (uf.unionSet(u, w));
                    u = uf.findSet(u), heap[u] = cyc, seen[u] = -1;
                    cycs.push_front({u, t, {&Q[qi], &Q[end]}});
                }
            }
            for (int i = 0; i < qi; i++)
                in[uf.findSet(Q[i].v)] = Q[i];
        }
        for (auto &[u, t, comp] : cycs)
        {
            while ((int)uf.ops.size() > t)
                uf.rb();
            edge inEdge = in[u];
            for (auto &ed : comp)
                in[uf.findSet(ed.v)] = ed;
            in[uf.findSet(inEdge.v)] = inEdge;
        }
        for (int i = 0; i < n; i++)
            par[i] = in[i].u;
        return {ans, par};
    }
};

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<vector<tuple<int, int, int>>> graph(n);

    fast_chu_liu<int> chuliu(n);

    map<pii, int> edges;

    for (int i = 1; i <= m; i++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        a--, b--;

        chuliu.add_edge(a, b, c);

        if (c == 1)
            edges[{a, b}] = i;
        else if (edges.count({a, b}))
            edges.erase({a, b});
    }

    auto [cost, par] = chuliu.solve(0);

    if (cost == -1)
    {
        cout << "-1\n";
        return;
    }

    if (cost == 0)
    {
        cout << 0 << '\n';
        return;
    }

    cout << cost << '\n';

    set<int> indexs;

    for (int i = 0; i < n; i++)
    {
        int u = par[i];
        int v = i;

        if(edges.count({u, v}))
            indexs.insert(edges[{u, v}]);
    }

    for(int x : indexs)
        cout << x << ' ';
        cout << '\n';
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();
}
