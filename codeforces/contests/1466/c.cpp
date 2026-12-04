// 1466C - Canine poetry
// https://codeforces.com/contest/1466/problem/C
// Accepted: https://codeforces.com/contest/1466/submission/102880529

#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2e5, M=1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int ans = 0;
        vector<int> used(s.size()+1, 0);
        for(int i = 1; i<s.size(); ++i){
            bool cur = false;
            if(s[i]==s[i-1]&&!used[i-1]){
                cur = true;
            }
            if(i>1&&s[i]==s[i-2]&&!used[i-2]){
                cur = true;
            }
            used[i] = cur;
            ans += used[i];
        }
        cout << ans << "\n";
    }
}
