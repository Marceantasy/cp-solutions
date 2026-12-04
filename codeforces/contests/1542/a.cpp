// 1542A - Odd Set
// https://codeforces.com/contest/1542/problem/A
// Accepted: https://codeforces.com/contest/1542/submission/121193040

#include <bits/stdc++.h> 
 
using namespace std;
 
#define ll long long
#define ar array
 
const int mxN = 1e5+10, mxA = 1e9+1, M = 1e9+7;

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
        int cnt1 = 0; 
        int cnt2 = 0;  
        for(int i = 0; i<2*n; ++i){
            int x; 
            cin >> x; 
            if(x%2 == 0){
                cnt1++; 
            }else{
                cnt2++; 
            }
        }
        if(cnt1 == cnt2){
            cout << "Yes\n"; 
        }else{
            cout << "No\n"; 
        }
    }
}
