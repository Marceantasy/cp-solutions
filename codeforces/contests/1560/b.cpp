// 1560B - Who's Opposite?
// https://codeforces.com/contest/1560/problem/B
// Accepted: https://codeforces.com/contest/1560/submission/126291463

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7; 

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t; 
    while(t--){
        int a, b, c; 
        cin >> a >> b >> c; 
        int diff = abs(a-b);
        if(a > 2*diff || b > 2*diff || c > 2*diff){
            cout << -1 << "\n"; 
            continue; 
        }
        if(c + diff > 2*diff){
            cout << (c+diff)%(2*diff);
        }else{
            cout << c+diff;
        }
        cout << "\n";
    }
}
