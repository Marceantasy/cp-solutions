// 2032B - Medians
// https://codeforces.com/contest/2032/problem/B
// Accepted: https://codeforces.com/contest/2032/submission/289224269

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 1e5+5, M = 1e9+7;

void solve(){
    int n, k;
    cin >> n >> k;
    if(n == 1 && k == 1){
        cout << "1\n1\n";
        return;
    }
    if(n == k || k == 1){
        cout << "-1\n";
        return;
    }
    if(n == 3 && k == 2){
        cout << "3\n1 2 3\n";
        return;
    }
    int ri = n-k;
    int le = k-1;
    // cout << le << " " << ri << "DEBUG \n";
    if(k == 2){
        if(ri%2 == 0){
            cout << "-1\n";
        }else{
            cout << "3\n";
            cout << "1 " << k << " " << k+1 << "\n";
        }
        return;
    }
    if(k == n-1){
        if(le%2 == 0){
            cout << "-1\n";
        }else{
            cout << "3\n";
            cout << "1 " << k << " " << k+1 << "\n";
        }
        return; 
    }
    if(ri%2 == 1 && le%2 == 1){
        cout << "3\n";
        cout << "1 " << k << " " << k+1 << "\n";
        return;
    }
    if(ri%2 == 0 && le%2 == 0){
        cout << "5\n";
        cout << "1 " << k-1 << " " << k << " " << k+1 << " " << n << "\n";
        return;
    }

    cout << "-1\n";
    
}

int main(){
// #ifdef _DEBUG
// //	freopen("input.txt", "r", stdin);
// //	freopen("output.txt", "w", stdout);
// #endif
//     std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);


    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
