// 1355B - Young Explorers
// https://codeforces.com/contest/1355/problem/B
// Accepted: https://codeforces.com/contest/1355/submission/101370836

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int Mxn = 2e5, M = 1e9+7;
int a[Mxn+1];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        int ans = 0;
        sort(a, a+n);
        int cnt = 0;
        for(int i = 0; i<n; ++i){
            cnt++;
            if(cnt%a[i]==0){
                ans++;
                cnt-=a[i];
            }
        }
        cout << ans << "\n";
    }
}
