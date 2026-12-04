// 1424G - Years
// https://codeforces.com/contest/1424/problem/G
// Accepted: https://codeforces.com/contest/1424/submission/181254003

#include <bits/stdc++.h>
 
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+10, MOD = 1e9+7; 
 
int main(){
#ifdef _DEBUG
//    freopen("input.txt", "r", stdin);
//    freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n;
    vector<pair<int, int>> f; 
    for(int i = 0; i<n; ++i){
        int a, b; 
        cin >> a >> b; 
        f.push_back({a, 1}); 
        f.push_back({b, -1});
    }
    sort(f.begin(), f.end());
    int cnt = 0;
    pair<int, int> ans = {-1, 0};
    for(int i = 0; i<f.size(); ++i){
        if(f[i].second == -1){
            cnt--;
        }else{
            cnt++;
        }
        if(cnt > ans.second){
            ans = {f[i].first, cnt};
        }
    }
    cout << ans.first << " " << ans.second << "\n";
}
