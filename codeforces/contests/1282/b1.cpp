// 1282B1 - K for the Price of One (Easy Version)
// https://codeforces.com/contest/1282/problem/B1
// Accepted: https://codeforces.com/contest/1282/submission/92368353

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n, p, k, ans=0, pref=0;
        cin >> n >> p >> k;
        vector<int> a(n);
        for(int i=0; i <n; i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        for(int i= 0; i<=k; i++){
            int sum = pref;
            if(sum > p) break;
            int cnt = i;
            for(int j = i+k-1; j<n; j+=k){
                if(sum + a[j] <= p){
                    cnt += k;
                    sum += a[j];
                }else{
                    break;
                }
            }
            pref += a[i];
            ans = max(ans, cnt);
        }
        cout << ans << "\n";
    }
}
