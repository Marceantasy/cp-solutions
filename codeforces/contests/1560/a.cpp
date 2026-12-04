// 1560A - Dislike of Threes
// https://codeforces.com/contest/1560/problem/A
// Accepted: https://codeforces.com/contest/1560/submission/126277620

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array
 
const int mxN = 1e5+1, M = 1e9+7; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    int t; 
    cin >> t; 
    while(t--){
        int k; 
        cin >> k;
        int num = 1;  
        while(k){
            if(num % 3 != 0 && num % 10 != 3){
                k--;
            }
            num++;
        }
        cout << num-1 << "\n";
    }
}
