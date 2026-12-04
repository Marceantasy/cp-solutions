// 1520B - Ordinary Numbers
// https://codeforces.com/contest/1520/problem/B
// Accepted: https://codeforces.com/contest/1520/submission/115235012

#include <bits/stdc++.h> 
using namespace std;
 
#define ll long long
#define ar array
#define debug printf("im here")

const int mxN = 2e5, M = 1e9+7; 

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
        int flag = 1; 
        int cnt = 1; 
        int num = 1; 
        int ans = 0; 
        while(num <= n){
            ans++; 
            num+=flag; 
            cnt++;
            if(cnt == 10){
                cnt = 1; 
                num++; 
                flag = (flag*10)+1;
            } 
        }
        cout << ans << "\n"; 
    }
}
