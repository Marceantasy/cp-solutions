// 1760G - SlavicG's Favorite Problem
// https://codeforces.com/contest/1760/problem/G
// Accepted: https://codeforces.com/contest/1760/submission/182009155

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 
int n, a, b; 
vector<pair<int, ll>> adj[mxN];
map<ll, bool> mp1;
set<ll> flag;
bool ans = false;

void dfs1(int u = a, int p = -1, ll val = 0){
	if(u == b){
		if(val == 0){
			ans = true; 
		}
		return;
	}
	flag.insert(val);
	mp1[val] = true;
	
	for(pair<int, ll> v : adj[u]){
		if(v.first != p){
			dfs1(v.first, u, val^v.second);
		}
	}
}

void dfs2(int u = b, int p = -1, ll val = 0){
	if(u != b){
		if(flag.find(val) != flag.end()){
			ans = true;
			return;
		}
	}
	for(pair<int, ll> v : adj[u]){
		if(v.first != p){
			dfs2(v.first, u, val^v.second);
		}
	}
}


void solve(){
	for(int i = 0; i<mxN; ++i){
		adj[i].clear();
	}
	mp1.clear();
	flag.clear();
	ans = false;
	cin >> n >> a >> b; 
	for(int i = 1; i<n; ++i){
		int x, y, c; 
		cin >> x >> y >> c; 
		adj[x].push_back({y, c});
		adj[y].push_back({x, c});
	}
	dfs1(); 
	dfs2();
	if(ans){
		cout << "YES\n";
	}else{
		cout << "NO\n";
	}

}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t;
	while(t--){
		solve();
	}
}
