// 1010211 - Guess the Number
// https://codeforces.com/gym/101021/problem/1
// Accepted: https://codeforces.com/gym/101021/submission/108634141

#include <bits/stdc++.h>
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7, INF = 1e9+5;  

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif  
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int l = 1, r = 1000000; 
    while(l != r){
        int mid = (l+r+1)/2; 
        printf("%d\n", mid); 
        fflush(stdout); 

        char response[3]; 
        scanf("%s", response); 
        if(strcmp(response, "<")==0){
            r = mid-1; 
        }else{
            l = mid;
        }
    }
    printf("! %d\n", l); 
    fflush(stdout); 
}
