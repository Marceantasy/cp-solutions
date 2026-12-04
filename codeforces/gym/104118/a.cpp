// 104118A - An Easy Calculus Problem
// https://codeforces.com/gym/104118/problem/A
// Accepted: https://codeforces.com/gym/104118/submission/186972528

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 2000, M = 1e9+7; 

int f(int x){
	if(x <= -3){
		return -((x+4)*(x+4))+8;
	}else if(x <= 2){
		return -2*x+1;
	}else{
		return x*x*x+(-14*x)+17;
	}
}

void solve(){
    int x; 
	cin >> x;
	cout << f(x);
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
