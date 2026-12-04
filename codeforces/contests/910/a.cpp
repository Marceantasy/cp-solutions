// 910A - The Way to Home
// https://codeforces.com/contest/910/problem/A
// Accepted: https://codeforces.com/contest/910/submission/124909962

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;
int pref[mxN][26];

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, d; 
    cin >> n >> d; 
    string s; 
    cin >> s;
    int pos = 0;
    bool can = true;  
    int ans = 0; 
    while(pos != n-1){
        int go = -1; 
        for(int i = 1; i<=d; ++i){
            if(s[pos+i] == '1'){
                go = i; 
            }
        }
        if(go == -1){
            can = false; 
            break;
        }else{
            pos += go;
        }
        ans++;
    }
    if(can){
        cout << ans << "\n";
    }else{
        cout << -1 << "\n";
    }
}
