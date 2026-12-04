// 1498A - GCD Sum
// https://codeforces.com/contest/1498/problem/A
// Accepted: https://codeforces.com/contest/1498/submission/111412991

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array

const int Mxn=2e5;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t; 
    cin >> t; 
    while(t--){
        ll n; 
        cin >> n; 
        for(ll i= n; ; ++i){
            ll copy = i, sum = 0; 
            while(copy){
                sum+=copy%10; 
                copy/=10; 
            }
            if(__gcd(i, sum) != 1){
                cout << i << "\n"; 
                break;
            }
        }
    }
}
