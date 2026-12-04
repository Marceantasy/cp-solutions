// 1729E - Guess the Cycle Size
// https://codeforces.com/contest/1729/problem/E
// Accepted: https://codeforces.com/contest/1729/submission/171949095

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 2e5+5, M = 1e9+7; 

ll qry(ll a, ll b){
    ll ans;
    cout << "? " << a << " " << b << endl;
    cin >> ans; 
    return ans;
}

void solve(){
    ll a, b; 
    for(int i = 1; i<=24; ++i){
        a = qry(i, i+1);
        b = qry(i+1, i);
        if(a != b){
            cout << "! " << a+b << endl;
            return;
        }
    }
}

int main(){
/*
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
*/
    int t = 1; 
    //cin >> t; 
    while(t--){
        solve();
    }
}
