// 1622A - Construct a Rectangle
// https://codeforces.com/contest/1622/problem/A
// Accepted: https://codeforces.com/contest/1622/submission/140828631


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
        int a[3]; 
        for(int i = 0; i<3; ++i){
            cin >> a[i];
        }
        sort(a, a+3);
        if((a[0]==a[1] && a[2]%2==0) || (a[1] == a[2] && a[0]%2 == 0) || (a[2] == a[0]+a[1])){
            cout << "YES\n"; 
        }else{
            cout << "NO\n";
        }
    }
}
