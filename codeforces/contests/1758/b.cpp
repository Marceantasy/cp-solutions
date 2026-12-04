// 1758B - XOR = Average
// https://codeforces.com/contest/1758/problem/B
// Accepted: https://codeforces.com/contest/1758/submission/197309798

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int Mxn = 2e5+5, M =1e9+7;


void solve(){
    int n;
    cin >> n;
    if(n%2 == 1){
        rep(i, n){
            cout << "1 ";
        }
        cout << "\n";
    }else{
        rep(i, n-2){
            cout << "2 ";
        }
        cout << "1 3\n";
    }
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
