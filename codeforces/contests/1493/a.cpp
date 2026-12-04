// 1493A - Anti-knapsack
// https://codeforces.com/contest/1493/problem/A
// Accepted: https://codeforces.com/contest/1493/submission/109300869

#include <bits/stdc++.h> 
using namespace std; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int n, k; 
        cin >> n >> k; 
        int flag = k; 
        flag++; 
        flag /= 2; 
        cout << n-flag << "\n"; 
        for(int i = flag; i<=n; ++i){
            if(i==k){
                continue; 
            }
            cout << i << " "; 
        }
        cout << "\n"; 
    }
}
