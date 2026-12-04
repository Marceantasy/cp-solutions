// 2001C - Guess The Tree
// https://codeforces.com/contest/2001/problem/C
// Accepted: https://codeforces.com/contest/2001/submission/277473064

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;


void solve(){
    int n;
    cin >> n;
    vector<int> ans(n+1);
    for(int i = 2; i<=n; ++i){
        for(int a = 1; ;){
            cout << "? " << a << " " << i << endl; 
            int x;
            cin >> x;
            if(x == a){
                ans[i] = a;
                break;
            }
            a = x;
        }
    }
    cout << "! ";   
    for(int i = 2; i<=n; ++i){
        cout << ans[i] << " " << i << " ";
    }
    cout << endl;
}


int main(){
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
