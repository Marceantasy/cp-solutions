// 1420B - Rock and Lever
// https://codeforces.com/contest/1420/problem/B
// Accepted: https://codeforces.com/contest/1420/submission/93900845

#include <bits/stdc++.h>
using namespace std;

int a[1000000+5];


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
        int64_t ans=0;
        for(int i= 0; i<n; i++){
            cin >> a[i];
        }
        for(int j = 29; j >= 0; j--){
            int64_t cnt =0;
            for(int i=0; i<n; i++){
                if (a[i]>=(1<<j)&&a[i]<(1<<(j+1)))
                {
                    cnt++;
                }
            }
            ans+=cnt*(cnt-1)/2;

        }
        cout << ans << "\n";
    }
}
