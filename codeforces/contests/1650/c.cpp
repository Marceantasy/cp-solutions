// 1650C - Weight of the System of Nested Segments
// https://codeforces.com/contest/1650/problem/C
// Accepted: https://codeforces.com/contest/1650/submission/148875120

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<pair<pair<int, int>, int>> a(m);
        for(int i = 0; i<m; ++i){
            cin >> a[i].first.first >> a[i].first.second;
            a[i].second = i;
        }
        sort(a.begin(), a.end(), [&](pair<pair<int, int>, int> &a1, pair<pair<int, int>, int> &b1){
            return a1.first.second < b1.first.second;
        });
        
        while(a.size() > 2*n){
           a.pop_back();
        }
        set<pair<pair<int, int>, int>> ans;
        for(auto val : a){
            ans.insert(val);
        }
        int sum = 0;
        vector<pair<pair<int, int>, int>> flag(2*n);
        int idx = 0;
        for(auto val : ans){
            sum += val.first.second;
            flag[idx++] = val;
        }
        cout << sum << "\n";
        for(int i = 0, j = 2*n-1; i<j; ++i, --j){
            cout << flag[i].second+1 << " " << flag[j].second+1 << "\n";
        }
    }
}
