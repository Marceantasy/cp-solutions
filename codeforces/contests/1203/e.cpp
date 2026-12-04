// 1203E - Boxers
// https://codeforces.com/contest/1203/problem/E
// Accepted: https://codeforces.com/contest/1203/submission/107156081

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 150000, M = 1e9+7, INF = 1e9+5; 
bool used[mxN+10]; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    int ans = 0; 
    sort(a.begin(), a.end()); 
    used[0] = true;     
    for(int i = 0; i<n; ++i){
        if(!used[a[i]-1]){
            used[a[i]-1] = true; 
            ans++; 
        }else if(!used[a[i]]){
            used[a[i]] = true; 
            ans++;
        }else if(!used[a[i]+1]){
            used[a[i]+1] = true; 
            ans++; 
        }
    }
    cout << ans;
}
