// 1479A - Searching Local Minimum
// https://codeforces.com/contest/1479/problem/A
// Accepted: https://codeforces.com/contest/1479/submission/106915627

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5, M = 1e9+7;
int n; 
int a[mxN+10];

int qry(int x){
    if(1<=x&&x<=n){
        printf("? %d\n", x);
        fflush(stdout);
        scanf("%d", &a[x]);
    }
}

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    scanf("%d", &n); 
    a[0] = a[n+1] = n+1; 
    int l = 1, r = n;
    while(l<r){
        int m = (l+r)/2; 
        qry(m); 
        qry(m+1); 
        if(a[m] < a[m+1]){
            r = m; 
        }else{
            l = m+1; 
        }
    }
    printf("! %d\n", l);
    fflush(stdout);
    return 0; 
}
