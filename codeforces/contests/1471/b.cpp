// 1471B - Strange List
// https://codeforces.com/contest/1471/problem/B
// Accepted: https://codeforces.com/contest/1471/submission/103412189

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
        cin >> n >> x;
        vector<pair<int, int>> a;
        for(int i = 0; i<n; ++i){
            int v;
            cin >> v;
            a.push_back({v, 1});
        }
        int j = 0;
        while(a[j].first%x==0){

            a.push_back({(a[j].first/x), a[j].second*x});
            j++;
        }
     //   for(auto val:a){
   //         cout << val.first << " " << val.second << "\n";
 //       }

        ll ans = 0;
        for(int i = 0; i<a.size(); ++i){
            ans += (a[i].first*a[i].second);
        }
        cout << ans << "\n";

    }
}
