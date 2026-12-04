// 405A - Gravity Flip
// https://codeforces.com/contest/405/problem/A
// Accepted: https://codeforces.com/contest/405/submission/121146320

#include <bits/stdc++.h> 
 
using namespace std;
 
#define ll long long
#define ar array
 
const int mxN = 3e5+10, mxA = 1e9+1, M = 1e9+7;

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
    vector<int> ans(n); 
    for(int val = 1; val<=100; ++val){
        int cnt = 0; 
        for(int i = 0; i<n; ++i){
            if(a[i] >= val){
                cnt++; 
            }
        }
        for(int i = n-1; cnt>0; --i, cnt--){
            ans[i]++; 
        }
    }
    for(int i = 0; i<n; ++i){
        cout << ans[i] << " ";
    }
}
