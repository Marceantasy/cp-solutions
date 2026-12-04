// 1515A - Phoenix and Gold
// https://codeforces.com/contest/1515/problem/A
// Accepted: https://codeforces.com/contest/1515/submission/114961583

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 2e5, M = 1e9+7, L = 20;


int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, x; 
        cin >> n >> x; 
        vector<int> a(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i]; 
        }
        sort(a.begin(), a.end()); 
        int sum = 0; 
        for(int i = 0; i<n; ++i){
            sum += a[i]; 
            if(sum == x && i < n-1){
                sum += a[i+1]-a[i]; 
                swap(a[i], a[i+1]); 
            }
        }
        if(sum == x){
            cout << "NO\n";
        }else{
            cout << "YES\n";
            for(int i = 0; i<n; ++i){
                cout << a[i] << " ";
            }
            cout << "\n"; 
        }
    }    
}
