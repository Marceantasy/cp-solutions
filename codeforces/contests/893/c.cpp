// 893C - Rumor
// https://codeforces.com/contest/893/problem/C
// Accepted: https://codeforces.com/contest/893/submission/100594377


#include <cstdio>
#include <cstring>
#include <algorithm>
#include <iostream>
#include <cmath>
#include <map>
#include <set>
#include <stack>
#include <queue>
#define INF 0x3f3f3f3f
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define maxn 100050
//int fa[maxn];
ll ans;

struct stu
{
	int fa, val;
}fa[maxn];

int find(int x)
{
	if(fa[x].fa==x)
		return x;
	return fa[x].fa = find(fa[x].fa);
}

int join(int x, int y)
{
	int f1 = find(x);
	int f2 = find(y);
	if(f1!=f2)
	{
		fa[f1].fa = f2;
		fa[f2].val = min(fa[f1].val, fa[f2].val);
		fa[f1].val = 0;
		return 1;
	}
	return 0;
}

int main()
{
	int n, m, i, x, y;
	cin>>n>>m;
	for(i=1; i<=n; i++)
	{
		fa[i].fa = i;
		scanf("%d", &fa[i].val);
	}
	ans = 0;
	for(i=1; i<=m; i++)
	{
		scanf("%d%d", &x, &y);
		join(x, y);
	}
	for(i=1; i<=n; i++)
	{
		ans += fa[i].val;
	}
	cout<<ans<<endl;

	return 0;
}
