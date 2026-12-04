// 1348B - Phoenix and Beauty
// https://codeforces.com/contest/1348/problem/B
// Accepted: https://codeforces.com/contest/1348/submission/108629451

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5;  

void solve(){
    int n, k; 
    cin >> n >> k; 
    set<int> s; 
    int cnt = 0; 
    for(int i = 0; i<n; ++i){
        int x; 
        cin >> x; 
        s.insert(x); 
    }
    if(k < s.size()){
        cout << -1 << "\n";
        return; 
    }
    cout << n*k << "\n"; 
    for(int i = 0; i<n; ++i){
        for(int val : s){
            cout << val << " "; 
        }
        for(int j = 0; j<k-s.size(); ++j){
            cout << 1 << " "; 
        }
    }
    cout << "\n"; 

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
