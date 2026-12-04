// 1669C - Odd/Even Increments
// https://codeforces.com/contest/1669/problem/C
// Accepted: https://codeforces.com/contest/1669/submission/154313450

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long 
#define ar array
 
const int mxN = 1e3+5, M = 1e9+7;

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    bool can1 = 0, can2 = 0;
    for(int i = 0; i<n; i+=2){
        if(a[i]&1){
            can1 = true;
        }else{
            can2 = true;
        }
    }
    if(can1 && can2){
        cout << "NO\n";
        return;
    }
    can1 = 0, can2 = 0;
    for(int i = 1; i<n; i+=2){
        if(a[i]&1){
            can1 = true;
        }else{
            can2 = true;
        }
    }
    if(can1 && can2){
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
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
