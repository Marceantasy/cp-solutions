// 1443A - Kids Seating
// https://codeforces.com/contest/1443/problem/A
// Accepted: https://codeforces.com/contest/1443/submission/98414690

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 1e3+1, M = 1e9+7;
int a[Mxn][Mxn];

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i = 4*n; i>=(2*n)+2;i-=2){
            cout << i << " ";
        }
        cout << "\n";
    }
}
