// 1473A - Replacing Elements
// https://codeforces.com/contest/1473/problem/A
// Accepted: https://codeforces.com/contest/1473/submission/104360352

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2.5e3, M = 1e9+7; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, d;
        cin >> n >> d;
        vector<int> a(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        sort(a.begin(), a.end()); 
        if(a[n-1]<=d){
            cout << "YES"; 
        }else{
            if(a[0]+a[1]<=d){
                cout << "YES"; 
            }else{
                cout << "NO"; 
            }
        }
        cout << "\n";
    }
}
