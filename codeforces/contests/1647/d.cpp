// 1647D - Madoka and the Best School in Russia
// https://codeforces.com/contest/1647/problem/D
// Accepted: https://codeforces.com/contest/1647/submission/149363038

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 3e5+5, M = 1e9+7;

int prime(int val){
    for(int i = 2; i*i<=val; ++i){
        if(val % i == 0){
            return 0;
        }
    }
    return 1;
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int t; 
    cin >> t;
    while(t--){
        int x, d; 
        cin >> x >> d;
        int y = x, k = 1;
        while(x/d % d == 0){
            x /= d;
            k++;
        }
        if(k == 1){
            cout << "NO\n";
        }else if(!prime(x/d)){
            cout << "YES\n";
        }else if(prime(d)){
            cout << "NO\n";
        }else if(k>=4){
            cout << "YES\n";
        }else{
            int cnt = (k==3?1:0);
            for(int i = 1; i*i<=y; ++i){
                if(y%i == 0 && i%d == 0 && (i/d)%d != 0 && y/i % d == 0 && (y/i/d)%d != 0){
                    cnt++;
                }
            }
            cout << (cnt>=2?"YES\n":"NO\n");
        }
    }
}
