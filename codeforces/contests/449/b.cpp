// 449B - Jzzhu and Cities
// https://codeforces.com/contest/449/problem/B
// Accepted: https://codeforces.com/contest/449/submission/306023665

#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7; 


vector<pair<int, ll>> adj[mxN];
bool vis[mxN];

void solve(){
    int n,m,k,ans=0;
	cin>>n>>m>>k;
	for(int i=0;i<m;i++){
	    int u,v,w;
		cin>>u>>v>>w;
		adj[u].push_back(make_pair(v,w));
		adj[v].push_back(make_pair(u,w));
	}
	priority_queue<pair<long long,int>>pq;
	for(int i=0;i<k;i++){
        int s,y;
		cin>>s>>y;
		pq.push(make_pair(-y,-s));
	}
	pq.push(make_pair(0,1));
	while(!pq.empty()){
		pair<int,long long>t=pq.top();
		pq.pop();
		int u=t.second;
		long long dis=t.first;
		if(u<0&&vis[u=-u]){
		    ans++;
		}
		if(vis[u]){
		    continue;
		}
		vis[u]=true;
		for(int i=0;i<adj[u].size();i++){
			int v=adj[u][i].first;
			if(!vis[v]){
                pq.push(make_pair(dis-adj[u][i].second,v));
            }
		}
	}
	cout << ans << '\n';

}

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t = 1;
    // cin >> t;
    while(t--){
        solve();
    }
}
