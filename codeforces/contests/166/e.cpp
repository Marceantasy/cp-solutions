// 166E - Tetrahedron
// https://codeforces.com/contest/166/problem/E
// Accepted: https://codeforces.com/contest/166/submission/120986512

#include <bits/stdc++.h> 
 
using namespace std;
 
#define ll long long
#define ar array
 
const int mxN = 1e7+10, M = 1e9+7;
int n; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n;
    ll a, b, c, d; 
    a = b = c = 0; 
    d = 1;  
    while(n--){
        ll fa, fb, fc, fd; 
        fa = (b+c+d)%M;
        fb = (a+c+d)%M; 
        fc = (a+b+d)%M; 
        fd = (a+b+c)%M;

        a = fa; 
        b = fb; 
        c = fc; 
        d = fd; 
    }
    cout << d << "\n";
}
