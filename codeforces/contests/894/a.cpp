// 894A - QAQ
// https://codeforces.com/contest/894/problem/A
// Accepted: https://codeforces.com/contest/894/submission/91897984

#include <bits/stdc++.h>

using namespace std;
typedef long long LL;
const int N=233;

char s[N];
int ans,n;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int i,j,k;
	scanf("%s",s+1);
	n=strlen(s+1);

	for(i=1;i<=n;i++)
		for(j=i+1;j<=n;j++)
			for(k=j+1;k<=n;k++)
				if(s[i]=='Q'&&s[j]=='A'&&s[k]=='Q')
					ans++;

	printf("%d\n",ans);
}
