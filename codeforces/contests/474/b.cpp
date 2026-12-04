// 474B - Worms
// https://codeforces.com/contest/474/problem/B
// Accepted: https://codeforces.com/contest/474/submission/123372865

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5, M = 1e9+7; 
int n, q, a[mxN]; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    vector<int> flag; 
    for(int i = 0, sum = 0; i<n; ++i){
        cin >> a[i]; 
        sum+=a[i]; 
        flag.push_back(sum); 
    }
    cin >> q; 
    while(q--){
        int label; 
        cin >> label; 
        int idx = lower_bound(flag.begin(), flag.end(), label)-flag.begin(); 
        cout << idx+1 << "\n";
    }

}
