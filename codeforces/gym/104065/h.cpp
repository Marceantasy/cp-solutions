// 104065H - Life is Hard and Undecidable, but...
// https://codeforces.com/gym/104065/problem/H
// Accepted: https://codeforces.com/gym/104065/submission/182275442

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n;
    n--;
    n*=2;
    n++;
    cout << n << "\n";
    for(int i = 1; i<=n; ++i){
        cout << i << " " << i << "\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
