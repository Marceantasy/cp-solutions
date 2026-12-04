// 1560C - Infinity Table
// https://codeforces.com/contest/1560/problem/C
// Accepted: https://codeforces.com/contest/1560/submission/126307905

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+1, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

	int t; 
	cin >> t; 
	while(t--){
		ll k; 
		cin >> k;
		ll flag = 1; 
		while(flag*flag < k){
			flag++;
		}
		if(flag*flag >= k){
			flag--;
		}
		ll act = flag*flag;
		k-=act;
		if(k <= flag+1){
			cout << (k==flag+1?k:k%(flag+1)) << " " << flag+1; 
		}else{
			k-=flag+1;
			cout << flag+1 << " " << flag+1-k;
		}
		cout << "\n";
	}
}
