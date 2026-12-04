// 522B - Photo to Remember
// https://codeforces.com/contest/522/problem/B
// Accepted: https://codeforces.com/contest/522/submission/124963378

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    int sum = 0; 
    vector<int> dp1(n, 0), dp2(n, 0), a(n), val(n);
    for(int i = 0; i<n; ++i){ 
        cin >> val[i] >> a[i];
        sum += val[i];
    }
    dp1[0] = a[0];
    dp2[n-1] = a[n-1]; 
    for(int i = 1; i<n; ++i){
        dp1[i] = max(a[i], dp1[i-1]);
    }
    for(int i = n-2; i>=0; --i){
        dp2[i] = max(a[i], dp2[i+1]); 
    }
    for(int i = 0; i<n; ++i){
        cout << (max((i?dp1[i-1]:0), (i!=n-1?dp2[i+1]:0))) * (sum - val[i]) << " ";
    }
}
