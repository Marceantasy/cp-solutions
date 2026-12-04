// 1661B - Getting Zero
// https://codeforces.com/contest/1661/problem/B
// Accepted: https://codeforces.com/contest/1661/submission/153220160

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;
int dis[mxN], n, a[mxN];
vector<int> adj[mxN];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    } 
    memset(dis, 0x3f, sizeof(dis));
    dis[0] = 0;
    for(int i = 0; i<mxN; ++i){
        adj[(i+1)%mxN].push_back(i);
        adj[(2*i)%mxN].push_back(i);
    }
    queue<int> q; 
    q.push(0);
    while(q.size()){
        int u = q.front(); 
        q.pop();
        for(int v : adj[u]){
            if(dis[v] >= 1e9){
                dis[v] = dis[u]+1;
                q.push(v);
            }
        }
    }
    for(int i = 0; i<n; ++i){
        cout << dis[a[i]] << " ";
    }
}
