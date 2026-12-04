// 1037D - Valid BFS?
// https://codeforces.com/contest/1037/problem/D
// Accepted: https://codeforces.com/contest/1037/submission/151373269

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7; 
int n; 
vector<int> adj[mxN];
bool vis[mxN];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    for(int i = 1; i<n; ++i){
        int a, b; 
        cin >> a >> b, --a, --b; 
        adj[a].push_back(b); 
        adj[b].push_back(a);
    }
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i], a[i]--;
    }
    set<pair<int, int>> s; 
    s.insert({0, 0});
    vis[0] = true;
    int idx = 0;
    bool can = true;
    int cnt = 1;
    while(idx<n){
        if(s.find({s.begin()->first, a[idx]}) != s.end()){
            s.erase(s.find({s.begin()->first, a[idx]}));
            for(int val : adj[a[idx]]){
                if(!vis[val]){
                    s.insert({cnt, val});
                    vis[val] = true;
                }
            }
            idx++;
            cnt++;
        }else{
            can = false;
            break;
        }
    }
    cout << (can?"Yes":"No") << "\n";
}
