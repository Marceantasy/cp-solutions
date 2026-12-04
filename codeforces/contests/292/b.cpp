// 292B - Network Topology
// https://codeforces.com/contest/292/problem/B
// Accepted: https://codeforces.com/contest/292/submission/108199878

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 

const int mxN = 1e5, M = 1e9+7, INF = 1e9+5; 
int deg[mxN]; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int n, m; 
    cin >> n >> m; 
    for(int i = 0, p, q; i<m; ++i){
        cin >> p >> q, --p, --q; 
        deg[p]++; 
        deg[q]++; 
    }
    int cnt[3] = {0, 0, 0};
    for(int i = 0; i<n; ++i){
        if(deg[i] == 1){
            ++cnt[0]; 
        }else if(deg[i] == 2){
            ++cnt[1]; 
        }else{
            ++cnt[2]; 
        }
    }
    if(cnt[0] == 2 && cnt[1] == n-2){
        cout << "bus topology\n";
    }else if(cnt[1] == n){
        cout << "ring topology\n"; 
    }else if(cnt[2] == 1 && cnt[0] == n-1){
        cout << "star topology\n"; 
    }else{
        cout << "unknown topology\n";
    }
}
