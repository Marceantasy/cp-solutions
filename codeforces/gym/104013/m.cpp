// 104013M - Mind the Gap
// https://codeforces.com/gym/104013/problem/M
// Accepted: https://codeforces.com/gym/104013/submission/182077501

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 
int n, a[mxN];

void solve(){
    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }    
    a[n] = 0;
    n++;
    sort(a, a+n);
    int flag = 0;
    for(int i = 1; i<n; ++i){
        flag = max(flag, a[i]-a[i-1]);
    }
    bool can = true;
    for(int i = 2; i<n; ++i){
        if(a[i]-a[i-2] <= flag){
            can = false;
        }
    }
    if(can){
        cout << flag << "\n";
    }else{
        cout << "0\n";
    }
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
