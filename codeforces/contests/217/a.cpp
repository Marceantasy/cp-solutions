// 217A - Ice Skating
// https://codeforces.com/contest/217/problem/A
// Accepted: https://codeforces.com/contest/217/submission/100487609

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>

const int Mxn = 1e3, M = 1e9+7;
int x[110],y[110],f[110];
int n,ans;

void dfs(int i)
{
    f[i]=1;
    for(int j=1;j<=n;j++)
        if(f[j]!=1&&(x[i]==x[j]||y[i]==y[j]))
        dfs(j);
    return ;
}

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>x[i]>>y[i];
    for(int i=1;i<=n;i++)
        if(f[i]!=1)
        {
            dfs(i);
            ans++;
        }
    cout<<ans-1<<endl;
    return 0;
}
