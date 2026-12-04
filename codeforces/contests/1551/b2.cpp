// 1551B2 - Wonderful Coloring - 2
// https://codeforces.com/contest/1551/problem/B2
// Accepted: https://codeforces.com/contest/1551/submission/123489831

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5, M = 1e9+7; 

int main(){

    int t; 
    cin >> t; 
    while(t--){
        int n, k; 
        cin >> n >> k;
        vector<int> a(n); 
        vector<int> freq[n+2];
        for(int i = 0; i<n; ++i){
            cin >> a[i];
            freq[a[i]].push_back(i); 
        }
        bool ok[n+2];
        memset(ok, 0, sizeof(ok));
        vector<pair<int, int>> flag;  
        int sum = 0; 
        for(int i = 1; i<=n; ++i){
            if(freq[i].size() >= k){
                ok[i] = true;
            }else if(freq[i].size()){
                sum += freq[i].size();
                for(int val = 0; val<freq[i].size(); ++val){
                    flag.push_back(make_pair(i, freq[i][val]));
                }
            }
        }
        vector<int> ans(n+1, 0);
        for(int i = 1; i<=n; ++i){
            if(ok[i]){
                for(int idx = 0, color = 1; idx<k; ++idx, ++color){
                    ans[freq[i][idx]] = color; 
                }
            }
        }
        sum/=k;
        if(sum){
            int cnt = 0;
            sort(flag.begin(), flag.end());   
            int color = 1;  
            for(pair<int,int> val_pos : flag){
                if(color > k){
                    cnt++;
                    if(cnt == sum){
                        break;
                    }
                    color = 1; 
                }
                ans[val_pos.second] = color;
                color++; 
            }
        }
        for(int i = 0; i<n; ++i){
            cout << ans[i] << " "; 
        }
        cout << "\n"; 
    }
}
