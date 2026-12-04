// 1538B - Friends and Candies
// https://codeforces.com/contest/1538/problem/B
// Accepted: https://codeforces.com/contest/1538/submission/118993744

#include <bits/stdc++.h>
using namespace std; 

#define ll long long

const int mxN = 2e5;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n; 
        cin >> n;
        vector<int> a(n); 
        ll sum = 0; 
        for(int i= 0; i<n; ++i){
            cin >> a[i]; 
            sum += a[i];
        }
        if(sum%n == 0){
            int cnt = 0;
            int lim = sum/n; 
            for(int i = 0; i<n; ++i){
                if(a[i] > lim){
                    cnt++;
                }
            } 
            cout << cnt << "\n";
        }else{
            cout << -1 << "\n"; 
        }
    }
}
