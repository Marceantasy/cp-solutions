// 1420A - Cubes Sorting
// https://codeforces.com/contest/1420/problem/A
// Accepted: https://codeforces.com/contest/1420/submission/93901645

#include <bits/stdc++.h>
using namespace std;

int a[1000000+5];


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
        for(int i = 0; i<n; i++){
            cin >> a[i];
        }
        bool can=0;
        for(int i=1; i<n; i++){
            if(a[i] >= a[i-1]){
                can=true;
                break;
            }
        }
        cout << (can ? "YES\n" : "NO\n");
    }
}
