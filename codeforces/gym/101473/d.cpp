// 101473D - Folding Machine
// https://codeforces.com/gym/101473/problem/D
// Accepted: https://codeforces.com/gym/101473/submission/180695595

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7;
int n, m, a[20], b[20];

bool check(int l){
    for(int i = 0; i<m; ++i){
        if(a[i+l] != b[i])break;
        if(i == m-1){
            return true;
        }
    }

    for(int i = 0; i<m; ++i){
        if(a[i+l] != b[m-i-1]) break;
        if(i == m-1){
            return true;
        }
    }
    return false;
}

bool resolve(int l, int r){
    int ff = r-l+1;
    if(ff == m){
        if(check(l)) return true;
        return false;
    }
    if(ff < m) return false;
    for(int i = 1; i<=ff/2; ++i){
        int k = 1;
        for(int j = i+l; j<2*i+l; ++j){
            a[j] += a[j-k]; 
            k+=2;
        }
        if(resolve(i+l, r)) return true;
        k = 1;
        for(int j = i+l; j<2*i+l; ++j){
            a[j] -= a[j-k]; 
            k+=2;
        }
        k = 1;
        for(int j = r-i; j>r-2*i; --j){ 
            a[j]+=a[j+k]; 
            k+=2;
        }
        if(resolve(l, r-i)) return true;
        k = 1;
        for(int j = r-i; j>r-2*i; --j){ 
            a[j]-=a[j+k]; 
            k+=2;
        }
    }
    return false;
}

void solve(){    
    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    cin >> m;  
    for(int i = 0; i<m; ++i){
        cin >> b[i];
    }
    if(resolve(0, n-1)) cout << "S\n";
    else cout << "N\n";
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();    
}
