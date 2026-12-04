// 1249B2 - Books Exchange (hard version)
// https://codeforces.com/contest/1249/problem/B2
// Accepted: https://codeforces.com/contest/1249/submission/93429428

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int q;
    cin >> q;
    while(q--){
        int n;
        cin >> n;
        vector<int> p(n);
        for(int i=0; i<n; i++){
            cin >> p[i];
            --p[i];
        }
        vector<int> used(n), ans(n);
        for(int i=0; i<n; ++i){
            if(!used[i]){
                vector<int> cur;
                while(!used[i]){
                    cur.push_back(i);
                    used[i] = true;
                    i = p[i];
                }
                for(auto it: cur) ans[it] = cur.size();
            }

        }
        cout << "\n";
        for(int i=0; i<n; i++){
            cout << ans[i] << " ";
        }
        cout << "\n";
    }
}
