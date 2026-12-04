// 771A - Bear and Friendship Condition
// https://codeforces.com/contest/771/problem/A
// Accepted: https://codeforces.com/contest/771/submission/97588100

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M = 1e9+7;
const int nax = 150123;
const int Mxn= 1e9+1;

vector<int> edges[nax];
bool vis[nax];

void dfs(int a, int &cnt_v, int & cnt_e){
    assert(!vis[a]);
    vis[a] = true;
    ++cnt_v;
    cnt_e += edges[a].size();
    for(auto b: edges[a]){
        if(!vis[b]){
            dfs(b, cnt_v, cnt_e);
        }
    }
}

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n, m;
    scanf("%d%d", &n, &m);
    while(m--){
        int a, b;
        scanf("%d%d", &a, &b);
        edges[b].push_back(a);
        edges[a].push_back(b);
    }
    bool check=1;
    for(int i = 1; i<=n; ++i){
        if(!vis[i]){
            int cnt_e=0, cnt_v=0;
            dfs(i, cnt_v, cnt_e);
            if(cnt_e != (long long)cnt_v*(cnt_v-1)){
                check = 0;
                break;
            }
        }
    }
    cout << (check?"YES":"NO");
}
