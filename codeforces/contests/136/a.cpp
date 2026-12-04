// 136A - Presents
// https://codeforces.com/contest/136/problem/A
// Accepted: https://codeforces.com/contest/136/submission/124633778

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;
int n, m, d;
int a[mxN];

bool f(int maq){
    int cnt = 0; 
    for(int i = 0; i<n; ++i){
        cnt+=maq; 
        cnt-=a[i]; 
        if(cnt < 0){
            return false; 
        }
    }
    return true; 
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n; 
    cin >> n; 
    vector<int> ans(n); 
    for(int i = 0; i<n; ++i){
        int x; 
        cin >> x, --x; 
        ans[x] = i+1; 
    }
    for(int i = 0; i<n; ++i){
        cout << ans[i] << " ";
    }
}
