// 1471A - Strange Partition
// https://codeforces.com/contest/1471/problem/A
// Accepted: https://codeforces.com/contest/1471/submission/103398436

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5, M = 1e9+7;

int main(){
/*
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
*/
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n, x;
        cin>>n>>x;
        ll mx = 0;
        ll mn = 0;
        for(int i = 0; i<n;++i){
            int a;
            cin >> a;
            mn += (a+(x-1))/x;
            mx += a;
        }
        cout << (mx+(x-1))/x<< " " << mn <<  "\n";
    }
}
