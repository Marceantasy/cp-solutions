// 101473A - Zero or One
// https://codeforces.com/gym/101473/problem/A
// Accepted: https://codeforces.com/gym/101473/submission/180694425

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 

 
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int a, b, c; 
    cin >> a >> b >> c; 
    if(a != b && a != c){
        cout << 'A';
    }else if(b != a && b != c){
        cout << 'B';
    }else if(c != a && c != b){
        cout << 'C';
    }else{
        cout << '*';
    }
}
