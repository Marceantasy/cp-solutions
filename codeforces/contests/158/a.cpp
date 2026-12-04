// 158A - Next Round
// https://codeforces.com/contest/158/problem/A
// Accepted: https://codeforces.com/contest/158/submission/90493186

/*

#include <bits/stdc++.h>

using namespace std;

int main()
{
    int ans=0, n, k; cin >> n >> k;
    int temp = k;
    for(int i = 0; i < n; i++){
        int a; cin >> a;
        if (temp == 0){
            break;
        }
        if(a >= k){
            ans++;
            temp--;
        }

    }
    cout << ans;
}

*/
#include<bits/stdc++.h>

using namespace std;

int main()
{

    int nn[100], n, k, ans=0; cin >> n >> k;
    for(int i = 0; i < n; i++){
        int a; cin >> a; nn[i] = a;
    }
    for(int i = 0; i < n; i++){
        if(nn[i]>=nn[k-1] && nn[i]>0){
            ans++;
        }
    }
    cout << ans;

}
