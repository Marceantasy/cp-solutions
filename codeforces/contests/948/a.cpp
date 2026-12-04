// 948A - Protect Sheep
// https://codeforces.com/contest/948/problem/A
// Accepted: https://codeforces.com/contest/948/submission/93444391

#include <bits/stdc++.h>

using namespace std;

char s[510][510];

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    for(int i=0; i<n; i++)
        for(int j=0; j<m; j++)
            cin>>s[i][j];
    int flag=0;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(s[i][j]=='S')
            {
                if(s[i-1][j]=='.'&&i-1>=0)
                    s[i-1][j]='D';
                if(s[i+1][j]=='.'&&i+1<n)
                    s[i+1][j]='D';
                if(s[i][j-1]=='.'&&j-1>=0)
                    s[i][j-1]='D';
                if(s[i][j+1]=='.'&&j+1<m)
                    s[i][j+1]='D';

                if(s[i-1][j]=='W'&&i-1>=0)
                {
                    flag=1;
                    break;
                }
                if(s[i+1][j]=='W'&&i+1<n)
                {
                    flag=1;
                    break;
                }
                if(s[i][j-1]=='W'&&j-1>=0)
                {
                    flag=1;
                    break;
                }
                if(s[i][j+1]=='W'&&j+1<m)
                {
                    flag=1;
                    break;
                }
            }
        }
    }
    if(flag) cout<<"No"<<endl;
    else
    {
        cout<<"Yes"<<endl;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
                cout<<s[i][j];
            cout<<endl;
        }
    }
}
