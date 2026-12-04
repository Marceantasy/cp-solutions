// 1759C - Thermostat
// https://codeforces.com/contest/1759/problem/C
// Accepted: https://codeforces.com/contest/1759/submission/181449905

#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 

void solve(){
    ll l, r, x, a, b; 
    cin >> l >> r >> x >> a >> b; 
    if(a == b){
        cout << "0\n";
        return;
    }
    if(a < b){
        if(a+x <= b){
            cout << "1\n";
            return;
        }else if(a-x >= l || r-b >= x){
            cout << "2\n";
            return;
        }else if((a+x <= r && r-l >= x && b-l >= x) || (a-x >= l && r-l >= x && r-b >= x)){
            cout << "3\n";
            return;
        }else{
            cout << "-1\n";
            return;
        }
    }else{
        if(a-x >= b){
            cout << "1\n";
            return;
        }else if(a+x <= r || b-l >= x){
            cout << "2\n";
            return;
        }else if((a+x <= r && r-l >= x && b-l >= x) || (a-x >= l && r-l >=x && r-b >= x)){
            cout << "3\n";
            return;
        }else{
            cout << "-1\n";
            return;
        }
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
