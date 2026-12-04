// 1916A - 2023
// https://codeforces.com/contest/1916/problem/A
// Accepted: https://codeforces.com/contest/1916/submission/239631421

#include <bits/stdc++.h>

using namespace std;

#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){ 
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    bool can = true;
    ll num = 2023;
    rep(i, n){
        cin >> a[i];
        if(num % a[i] != 0){
            can = false;
        }else{
            num /= a[i];
        }
    }
    if(!can){
        cout << "NO\n";
        return;
    }
    cout << "YES\n" << num;
    k--;
    rep(i, k){
        cout << " 1"; 
    }
    cout << "\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", " w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        solve(); 
    }
}
