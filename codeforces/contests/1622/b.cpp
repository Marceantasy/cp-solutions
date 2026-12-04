// 1622B - Berland Music
// https://codeforces.com/contest/1622/problem/B
// Accepted: https://codeforces.com/contest/1622/submission/140829242


#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5+1, M = 1e9+7;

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
        vector<int> a(n), ans(n); 
        for(int i = 0; i<n; ++i){
            cin >> a[i];
        }
        string s; 
        cin >> s; 
        vector<pair<int, int>> f1, f2; 
        for(int i = 0; i<n; ++i){
            if(s[i] == '1'){
                f1.push_back({a[i], i});
            }else{
                f2.push_back({a[i], i});
            }
        }
        int cnt = n;
        sort(f1.rbegin(), f1.rend()); 
        sort(f2.rbegin(), f2.rend());
        for(auto val : f1){
            ans[val.second] = cnt--;
        }
        for(auto val : f2){
            ans[val.second] = cnt--;
        }
        for(int i = 0; i<n; ++i){
            cout << ans[i] << " ";
        }
        cout << "\n";
    }
}
