// 327A - Flipping Game
// https://codeforces.com/contest/327/problem/A
// Accepted: https://codeforces.com/contest/327/submission/93834265

#include <bits/stdc++.h>
using namespace std;



int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n,a,cnt_1=0,cnt_0=0,cnt_max0=-1;
    cin>>n;
    while(n--){
        cin>>a;
        if(a==1){
            cnt_1++;
            if(cnt_0>0){
                cnt_0--;
            }
        }
        if(a==0){
            cnt_0++;
            cnt_max0 = max(cnt_0, cnt_max0);
        }
    }
    int ans=cnt_1+cnt_max0;
    cout<<ans<<endl;
}
