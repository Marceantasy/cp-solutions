// 1430A - Number of Apartments
// https://codeforces.com/contest/1430/problem/A
// Accepted: https://codeforces.com/contest/1430/submission/96013771

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e6;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n == 1 || n == 2|| n==4){
            cout << -1 << "\n";
        }else{
            if(n%3==0){
                cout << n/3 << " " << 0 << " " << 0 << "\n";
            }else if(n%3==1){
                cout << (n-7)/3 << " " << 0 << " " << 1 << "\n";
            }else if(n%3==2){
                cout << (n-5)/3 << " " << 1 << " " << 0 << "\n";
            }
        }

    }
}
