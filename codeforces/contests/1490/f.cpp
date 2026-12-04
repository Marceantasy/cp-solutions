// 1490F - Equalize the Array
// https://codeforces.com/contest/1490/problem/F
// Accepted: https://codeforces.com/contest/1490/submission/107975891

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e9, M = 1e9+7, INF = 1e9+5; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        map<int, int> freq; 
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            freq[x]++; 
        }
        vector<int> order; 
        for(auto [x, y] : freq){
            order.push_back(y); 
        }
        sort(order.begin(), order.end());
        int best = 1e9+52, k = order.size(); 
        for(int i = 0; i<k; ++i){
            best = min(best, n-order[i]* (k-i)); 
        }
        cout << best << "\n";
    }
}
