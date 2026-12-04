// 1557A - Ezzat and Two Subsequences
// https://codeforces.com/contest/1557/problem/A
// Accepted: https://codeforces.com/contest/1557/submission/125620300

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cout << fixed << setprecision(12);
    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n; 
        vector<int> a(n);
        ll sum = 0; 
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        for(int i = 0; i<n-1; ++i){
            sum += a[i];
        }
        cout << ((long double)sum/(long double)(n-1)) + ((long double)a[n-1]) << "\n";
    }
}
