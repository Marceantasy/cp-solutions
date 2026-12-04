// 1463A - Dungeon
// https://codeforces.com/contest/1463/problem/A
// Accepted: https://codeforces.com/contest/1463/submission/101583019

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array
#define mat vector<vector<ll>>
#define debug (cout << "im here")
#define pb push_back

const int mxN = 2e5, M=1e9+7;
int a[mxN];
int n, q;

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
        if(min(a, min(b, c))>=(a+b+c)/9&&(a+b+c)%9==0){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
}
