// 962D - Merge Equals
// https://codeforces.com/contest/962/problem/D
// Accepted: https://codeforces.com/contest/962/submission/126795898

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1.5e5+1, M = 1e9+7;
int n, a[mxN];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    map<ll, set<int>> mp;
    for(int i = 0; i<n; ++i){
        ll x; 
        cin >> x; 
        mp[x].insert(i);
    }
    for(auto val : mp){
        ll idx = val.first;
        while(mp[idx].size() >= 2){
            mp[idx].erase(mp[idx].begin());
            mp[2*idx].insert(*mp[idx].begin());
            mp[idx].erase(mp[idx].begin());
        }
    }   
    vector<ll> ans(n+1, 0);
    int cnt = 0; 
    for(auto val : mp){
        ll idx = val.first;
        while(mp[idx].size()){
            ans[*mp[idx].begin()] = idx;
            mp[idx].erase(mp[idx].begin());
            cnt++;
        }
    }
    cout << cnt << "\n";
    for(int i = 0; i<n; ++i){
        if(ans[i]){
            cout << ans[i] << " ";
        }
    }

}
