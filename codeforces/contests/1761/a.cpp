// 1761A - Two Permutations
// https://codeforces.com/contest/1761/problem/A
// Accepted: https://codeforces.com/contest/1761/submission/181758049

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
	int n, a, b; 
    cin >> n >> a >> b;
    
    if(a == b && a == n){
        cout << "YES\n";
        return;
    }
    if(a+b > n-2){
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
