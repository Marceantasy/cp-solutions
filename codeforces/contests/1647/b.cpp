// 1647B - Madoka and the Elegant Gift
// https://codeforces.com/contest/1647/problem/B
// Accepted: https://codeforces.com/contest/1647/submission/149362750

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
        int checker1[4] = {0, 0, 1, 1};
        int checker2[4] = {0, 1, 0, 1};
        vector<string> s(n); 
        for(int i = 0; i<n; ++i){
            cin >> s[i];
        }
        bool ans = true;
        for(int i = 0; i<n-1; ++i){
            for(int j = 0; j<m-1; ++j){
                int cnt = 0;
                for(int pos = 0; pos<4; ++pos){
                    cnt += (s[i+checker1[pos]][j+checker2[pos]]-'0');
                }
                if(cnt == 3){
                    ans = false;
                }
            }
        }
        cout << (ans?"YES":"NO") << "\n";
    }
}
