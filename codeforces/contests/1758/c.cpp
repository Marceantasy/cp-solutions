// 1758C - Almost All Multiples
// https://codeforces.com/contest/1758/problem/C
// Accepted: https://codeforces.com/contest/1758/submission/197310249

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M =1e9+7;

void solve(){
    int n, x;
    cin >> n >> x;
    if(n%x){
        cout << "-1\n";
        return;
    }
    int p = 2;
    cout << x << " ";
    for(int i = 2; i<n; ++i){
        if(i == x){
            while((n/x)%p){
                p++;
            }
            x*=p;
            cout << x << " ";
        }else{
            cout << i << " ";
        }
    }
    cout << 1 << "\n";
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
