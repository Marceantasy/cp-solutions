// 630R - Game
// https://codeforces.com/contest/630/problem/R
// Accepted: https://codeforces.com/contest/630/submission/278883973

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array
#define rep(i, n) for(int i = 0; i<(int)n; ++i)

const int mxN = 2e5+5, M = 1e9+7;

void solve(){
	ll n;
	cin >> n;
	if((n&1) == 0){
		cout << 2;
	}else{
		cout << 1;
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
