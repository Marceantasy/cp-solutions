// 101473F - Triangles
// https://codeforces.com/gym/101473/problem/F
// Accepted: https://codeforces.com/gym/101473/submission/180695807

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 
int n, a[mxN], b[mxN], sum = 0;
void solve(){
    cin >> n;
    map<int, bool> mp; 
    mp[0] = true;
    b[0] = 0;
    for(int i = 1; i<=n; ++i){
        cin >> a[i];
        sum += a[i];
        b[i] = sum;
        mp[sum] = true;
    }
    if(sum%3 != 0){
        cout << "0\n";
        return;
    }
    int val = sum/3;
    int ans = 0;
    for(int i = 1; i<=n; ++i){
        if(mp[(b[i]+val)%sum] && mp[(b[i]+2*val)%sum]){
            ans++;
        }
    }
    cout << ans/3;

}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
