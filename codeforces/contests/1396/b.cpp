// 1396B - Stoned Game
// https://codeforces.com/contest/1396/problem/B
// Accepted: https://codeforces.com/contest/1396/submission/304774323

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h> 
using namespace std; 
 
#define ll long long 
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)
#define pb push_back

const int mxN = 2e2+5, M = 1e9+7; 

void solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    int sum = 0;
    rep(i, n){
        cin >> a[i]; 
        sum += a[i];
    }
    bool goat = false;
    rep(i, n){
        if(2*a[i] > sum) goat = true;
    }
    if(goat || sum%2 == 1){
        cout << "T\n";
    }else{
        cout << "HL\n";
    }
} 

int main() {
#ifdef _DEBUG
    //	freopen("input.txt", "r", stdin);
    //	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t = 1;
    cin >> t;
    while(t--){
        solve();
    }
}
