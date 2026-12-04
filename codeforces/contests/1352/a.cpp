// 1352A - Sum of Round Numbers
// https://codeforces.com/contest/1352/problem/A
// Accepted: https://codeforces.com/contest/1352/submission/91090173

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int t;
    cin >> t;
    while(t--){
        int n, pow=1;
        cin >> n;
        vector<int> ans;
        while(n>0){
            if(n%10 > 0){
                ans.push_back((n%10)*pow);
            }
            n /= 10;
            pow *= 10;
        }
        cout << ans.size() << "\n";
        for(auto num : ans){
            cout << num << " ";
        }
        cout << endl;
    }

}
