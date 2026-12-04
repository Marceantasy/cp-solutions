// 1468E - Four Segments
// https://codeforces.com/contest/1468/problem/E
// Accepted: https://codeforces.com/contest/1468/submission/102357078

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 1e5, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        vector<int> a(4);
        for(int i = 0; i<4; ++i){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        cout << a[0]*a[2] << "\n";
    }
}
