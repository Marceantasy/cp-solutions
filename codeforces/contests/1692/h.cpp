// 1692H - Gambling
// https://codeforces.com/contest/1692/problem/H
// Accepted: https://codeforces.com/contest/1692/submission/160649134

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n;
    vector<int> a(n); 
    map<int, vector<pair<int, int>>> mp; 
    set<int> vals;
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        vals.insert(a[i]);
    }
    for(int i = 0; i<n; ){
        int idx = i;
        int cnt = 0;
        while(idx<n && a[idx] == a[i]){
            cnt++;
            idx++;
        }
        mp[a[i]].push_back({i, idx-1});
        i = idx;
    }
    vector<int> f; 
    /*
    for(int val : vals){
        cout << val << ":\n";
        for(auto value : mp[val]){
            cout << value.first << " " << value.second << "\n";
        }
    }
    */
    int ans = -1e9;
    ar<int, 3> rans;
    for(int val : vals){
        f.clear();
        f.push_back(mp[val][0].second - mp[val][0].first+1); 
        for(int i = 1; i<mp[val].size(); ++i){
            f.push_back(mp[val][i-1].second - mp[val][i].first+1);
            f.push_back(mp[val][i].second - mp[val][i].first+1);
        }
        int cnt = 0;
        int idx = 0;
        for(int i = 0; i<f.size(); ++i){
            cnt += f[i]; 
            if(ans < cnt){
                ans = cnt; 
                rans[0] = val; 
                rans[1] = mp[val][idx/2].first; 
                rans[2] = mp[val][i/2].second;
            }
            if(cnt < 0){
                cnt = 0; 
                idx = i+1;
            }
        }
    }
    cout << rans[0] << " " << rans[1]+1 << " " << rans[2]+1 << "\n";

}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        solve();
    }
}
