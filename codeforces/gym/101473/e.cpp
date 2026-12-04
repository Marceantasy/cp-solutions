// 101473E - Dangerous Dive
// https://codeforces.com/gym/101473/problem/E
// Accepted: https://codeforces.com/gym/101473/submission/180694587

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 
bool can[mxN];
 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int n, k; 
    cin >> k >> n; 
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        can[a[i]] = 1;
    }
    if(n == k){
        cout << '*';
        return 0;
    }
    for(int i = 1; i<=k; ++i){
        if(!can[i]){
            cout << i << " ";
        }
    }
}
