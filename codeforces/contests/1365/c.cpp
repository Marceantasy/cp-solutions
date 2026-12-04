// 1365C - Rotation Matching
// https://codeforces.com/contest/1365/problem/C
// Accepted: https://codeforces.com/contest/1365/submission/101590526

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int mxN = 2e5, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n;
    cin >> n;
    vector<int> a(n+1), b(n+1), pos(n+1);
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        pos[a[i]] = i;
    }
    for(int i = 1; i<=n; ++i){
        cin >> b[i];
    }
    map<int, int> mp;
    for(int i = 1; i<=n; ++i){
        int cur = pos[b[i]]-i;
        if(cur<0){
            cur+=n;
        }
        mp[cur]++;
    }
    int ans = 0;
    for(auto &it: mp){
        ans = max(ans, it.second);
    }
    cout << ans;
}
