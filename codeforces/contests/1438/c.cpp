// 1438C - Engineer Artem
// https://codeforces.com/contest/1438/problem/C
// Accepted: https://codeforces.com/contest/1438/submission/98414241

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
        int n, m;
        cin >> n >> m;
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<m; ++j){
                cin >> a[i][j];
                if((i+j)%2==0){
                    if(a[i][j]%2==1){
                        a[i][j]++;
                    }
                }else{
                    if(a[i][j]%2==0){
                        a[i][j]++;
                    }
                }
            }
        }
        for(int i = 0; i<n; ++i){
            for(int j = 0; j<m; ++j){
                cout << a[i][j] << " ";
            }
            cout << "\n";
        }
    }
}
