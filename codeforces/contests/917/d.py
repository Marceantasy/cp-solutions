# 917D - Stranger Trees
# https://codeforces.com/contest/917/problem/D
# Accepted: https://codeforces.com/contest/917/submission/288557015

import sys
from collections import defaultdict

M = 1000000007
mxN = 805


f1 = [0] * mxN
f2 = [0] * mxN
sz = [0] * mxN
iv = [0] * mxN
ff = [0] * mxN
fff = [0] * mxN
factor_ = [0] * mxN
ans = [0] * mxN
adj = defaultdict(list)
dp = [[] for _ in range(mxN)]
dp2 = [[] for _ in range(mxN)]

def binpow(a, b):
    res = 1
    while b:
        if b&1:
            res = res*a
            res %= M
        a = a*a
        a %= M
        b>>=1
    return res

def init(mxx):
    iv[1] = 1
    for i in range(2, mxx):
        iv[i] = M - (M // i)*iv[M % i]
        iv[i] %= M
    f1[0] = f2[0] = 1
    for i in range(1, mxx):
        f1[i] = f1[i-1]*i
        f1[i] %= M
        f2[i] = f2[i-1]*iv[i]
        f2[i] %= M

def mCn(m, n):
    res = f1[m]*f2[n]
    res %= M
    res = res*f2[m - n]
    res %= M
    return res

def dfs(u=1, p=-1):
    dp[u].append(1)
    dp2[u].append(1)
    sz[u] = 1
    for v in adj[u]:
        if v!=p:
            dfs(v, u)
            for i in range(mxN):
                ff[i] = 0
                fff[i] = 0
            for l1 in range(sz[u]):
                for l2 in range(sz[v]):
                    ff[l1+l2] += dp[u][l1] * dp[v][l2]
                    ff[l1+l2] %= M
                    ff[l1+l2+1] += dp[u][l1] * dp2[v][l2]
                    ff[l1+l2+1] %= M
                    ff[l1+l2+1] += dp[v][l2] * dp2[u][l1]
                    ff[l1+l2+1] %= M
                    fff[l1+l2] += dp2[u][l1] * dp[v][l2]
                    fff[l1+l2] %= M
                    fff[l1+l2+1] += dp2[u][l1] * dp2[v][l2]
                    fff[l1+l2+1] %= M
            dp[v].clear()
            dp2[v].clear()
            dp[u].clear()
            dp2[u].clear()
            sz[u] += sz[v]
            dp[u].extend(ff[:sz[u]])
            dp2[u].extend(fff[:sz[u]])

if __name__ == "__main__":
    global n
    n = int(input())
    init(n + 2)
    for _ in range(1, n):
        a, b = map(int, input().split())
        adj[a].append(b)
        adj[b].append(a)    
    dfs(1, 0)
    factor_[n - 1] = 1
    for i in range(n-1):
        factor_[i] = dp[1][i]
    for i in range(n-1):
        factor_[i] = factor_[i]*binpow(n, n-i-2) % M

    for i in range(n-1, -1, -1):
        ans[i] = factor_[i]
        for j in range(i+1):
            factor_[j] -= mCn(i, j) * ans[i] % M
            factor_[j] = (factor_[j] + M) % M
    
    for i in range(n):
        print(ans[i])
