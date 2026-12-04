// 1702C - Train and Queries
// https://codeforces.com/contest/1702/problem/C
// Accepted: https://codeforces.com/contest/1702/submission/163498371

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

void solve(){
    int n, k; 
    cin >> n >> k; 
    vector<int> a(n);
    map<int, vector<int>> fst; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        fst[a[i]].push_back(i);    
    }
    while(k--){
        int x, y; 
        cin >> x >> y; 
        if(!fst[x].size() || !fst[y].size()){
            cout << "NO\n";
            continue;;
        }
        if((fst[x][0] < fst[y].back())){
            cout << "YES\n";
            continue;;
        }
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
