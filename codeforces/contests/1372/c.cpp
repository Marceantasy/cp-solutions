// 1372C - Omkar and Baseball
// https://codeforces.com/contest/1372/problem/C
// Accepted: https://codeforces.com/contest/1372/submission/124782564

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2000, M = 10007;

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
        vector<int> a(n+1);
        for(int i = 1; i<=n; ++i){
            cin >> a[i];
        }
        int cnt = 0;
        for(int i = 1; i<=n; ++i){
            if(a[i-1] == i-1 && a[i] != i){
                cnt++;
            }
        }
        if(!cnt){
            cout << 0 << "\n";
        }else if(cnt == 1){
            cout << 1 << "\n"; 
        }else{
            cout << 2 << "\n";
        }
    }
}
