// 1430C - Numbers on Whiteboard
// https://codeforces.com/contest/1430/problem/C
// Accepted: https://codeforces.com/contest/1430/submission/97880292

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 1e3+1,M=998244353;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        multiset<int> s;
        for(int i = 1; i<=n; ++i){
            s.insert(i);
        }
        vector<pair<int, int>> ans;
        for(int i = 0; i<n-1; ++i){
            auto it = s.end();
            it--;
            int a = *it;
            s.erase(it);
            it = s.end();
            it--;
            int b = *it;
            s.erase(it);
            s.insert((a+b+1)/2);
            ans.push_back({a,b});
        }
        cout << *s.begin() << "\n";
        for(int i= 0; i<ans.size(); ++i){
            cout << ans[i].first << " " << ans[i].second << "\n";
        }

    }
}
