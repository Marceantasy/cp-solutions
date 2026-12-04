// 1517A - Sum of 2050
// https://codeforces.com/contest/1517/problem/A
// Accepted: https://codeforces.com/contest/1517/submission/113991118

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 1e5+1, M = 1e9+7;  
vector<ll> nums; 

ll binpow(ll n, ll m){
    ll res = 1; 
    while(m){
        if(m&1){
            res = res*n; 
        }
        n = n*n; 
        m >>= 1; 
    }
    return res;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    for(int i = 0; i<16; ++i){
        nums.push_back(2050*binpow(10,i)); 
    }
    while(t--){
        ll n; 
        cin >> n;
        ll ans = 0; 
        for(int i = nums.size()-1; i>=0; --i){
            while(nums[i] <= n){
                n-=nums[i]; 
                ans++; 
            }
        }
        if(n!=0){
            cout << -1 << "\n"; 
        }else{
            cout << ans << "\n"; 
        }
    }
}
