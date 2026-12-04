// 1490C - Sum of Cubes
// https://codeforces.com/contest/1490/problem/C
// Accepted: https://codeforces.com/contest/1490/submission/107643821

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        ll n; 
        cin >> n; 
        bool pos = 0;
	    for (ll it = 1; it * it * it <= n; it++) {
	      	ll v = n - it * it * it;
		
	    	ll u = cbrtl(v);
            while (u * u * u < v) ++u;
            while (u * u * u > v) --u;
            if (u > 0 && u * u * u == v) pos = 1;
        }
    	cout << (pos ? "YES\n" : "NO\n");
    }
}
