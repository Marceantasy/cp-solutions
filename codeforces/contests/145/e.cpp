// 145E - Lucky Queries
// https://codeforces.com/contest/145/problem/E
// Accepted: https://codeforces.com/contest/145/submission/341775819

#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define rep(i, n) for (int i = 0; i < n; ++i)
#define ar array

template <class T1, class T2, T1 merge(T1, T1),
          void pushUpdate(T2 parent, T2 &child, int, int, int, int),
          void applyUpdate(T2 update, T1 &node, int, int)>
struct SegmentTreeLazy
{
    int n;
    vector<T1> tree;
    vector<T2> lazy;
    vector<bool> isUpdated;

    void build(int i, int left, int right, const vector<T1> &values)
    {
        if (left == right)
        {
            tree[i] = values[left];
            return;
        }

        int mid = (left + right) >> 1;

        build(i << 1, left, mid, values);
        build(i << 1 | 1, mid + 1, right, values);

        tree[i] = merge(tree[i << 1], tree[i << 1 | 1]);
    }

    SegmentTreeLazy(const vector<T1> &values)
    {
        n = values.size();
        int size = n << 2 | 3;

        tree.resize(size);
        lazy.resize(size);
        isUpdated.resize(size);

        build(1, 0, n - 1, values);
    }

    SegmentTreeLazy() {}

    void push(int i, int left, int right)
    {
        if (!isUpdated[i])
            return;

        applyUpdate(lazy[i], tree[i], left, right);

        if (left != right)
        {
            if (isUpdated[i << 1])
                pushUpdate(lazy[i], lazy[i << 1], left, right, left,
                           (left + right) / 2);
            else
                lazy[i << 1] = lazy[i];

            if (isUpdated[i << 1 | 1])
                pushUpdate(lazy[i], lazy[i << 1 | 1], left, right,
                           (left + right) / 2 + 1, right);
            else
                lazy[i << 1 | 1] = lazy[i];

            isUpdated[i << 1] = 1;
            isUpdated[i << 1 | 1] = 1;
        }

        isUpdated[i] = false;
    }

    void update(int i, int left, int right, int queryLeft, int queryRight,
                T2 &value)
    {
        if (left >= queryLeft and right <= queryRight)
        {
            if (isUpdated[i])
                pushUpdate(value, lazy[i], queryLeft, queryRight, left, right);
            else
                lazy[i] = value;

            isUpdated[i] = true;
        }

        push(i, left, right);

        if (left > queryRight or right < queryLeft)
            return;

        if (left >= queryLeft and right <= queryRight)
            return;

        update(i << 1, left, (left + right) >> 1, queryLeft, queryRight, value);
        update(i << 1 | 1, (left + right) / 2 + 1, right, queryLeft, queryRight,
               value);

        tree[i] = merge(tree[i << 1], tree[i << 1 | 1]);
    }

    void update(int left, int right, T2 value)
    {
        update(1, 0, n - 1, left, right, value);
    }

    T1 query(int i, int left, int right, int queryLeft, int queryRight)
    {
        push(i, left, right);

        if (queryLeft <= left and right <= queryRight)
            return tree[i];

        int mid = (left + right) >> 1;

        if (mid < queryLeft)
            return query(i << 1 | 1, mid + 1, right, queryLeft, queryRight);

        if (mid >= queryRight)
            return query(i << 1, left, mid, queryLeft, queryRight);

        return merge(query(i << 1, left, mid, queryLeft, queryRight),
                     query(i << 1 | 1, mid + 1, right, queryLeft, queryRight));
    }

    T1 query(int left, int right) { return query(1, 0, n - 1, left, right); }
};

struct Node
{
    int count4 = 0, count7 = 0, lis = 1, lisR = 1;

    Node() {};
};

Node merge(Node a, Node b)
{
    a.lis = max(a.count4 + b.lis, a.lis + b.count7);
    a.lisR = max(a.count7 + b.lisR, a.lisR + b.count4);

    a.count4 += b.count4;
    a.count7 += b.count7;

    return a;
};

void pushUpdate(int parent, int &child, int, int, int, int)
{
    child = (child + parent) % 2;
}

void applyUpdate(int update, Node &node, int, int)
{
    if(update % 2 == 0) return;

    swap(node.count4, node.count7);
    swap(node.lis, node.lisR);
}

void solve()
{
    int n, m;
    string sequence;
    cin >> n >> m >> sequence;

    vector<Node> values(n);
    for (int i = 0; i < n; i++)
        if (sequence[i] == '4')
            values[i].count4++;
        else
            values[i].count7++;

    SegmentTreeLazy<Node, int, merge, pushUpdate, applyUpdate> tree(values);

    while (m--)
    {
        string type;
        cin >> type;

        if (type == "count")
        {
            int answer = tree.query(0, n - 1).lis;
            cout << answer << "\n";
            continue;
        }

        int left, right;
        cin >> left >> right;
        left--, right--;

        tree.update(left, right, 1);
    }
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t = 1;
    // cin >> t;

    while (t--)
        solve();
}
