// 1380A - Three Indices
// https://codeforces.com/contest/1380/problem/A
// Accepted: https://codeforces.com/contest/1380/submission/107647291

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i]; 
    }
    for(int i = 0; i<n-2; ++i){
        if(a[i+1] > a[i] && a[i+1] > a[i+2]){
            printf("YES\n%d %d %d\n", i+1, i+2, i+3); 
            return;
        }
    }
    printf("NO\n");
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
