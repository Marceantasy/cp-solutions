// 103214E - Objetos
// https://codeforces.com/gym/103214/problem/E
// Accepted: https://codeforces.com/gym/103214/submission/140689686

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 1e5+1, M = 1e9+7;

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    int n;
    cin >> n;
    vector<ll> a(n), p(n);
    vector<ll> ansl(n), ansr(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    for(int i = 0; i<n; ++i){
        cin >> p[i];
    }
    ansl[0] = 0;
    ansr[n-1] = 0;
    ll cnt = 0;
    for(int i = 1; i<n; ++i){
        cnt += p[i-1];
        ansl[i] = ansl[i-1] + (cnt*(a[i]-a[i-1]));
    }
    cnt = 0;
    for(int i = n-2; i>=0; --i){
        cnt += p[i+1];
        ansr[i] = ansr[i+1] + (cnt*(a[i+1]-a[i]));
    }
    int idx = 0;
    for(int i = 0; i<n; ++i){
        if(ansl[i]+ansr[i] < ansl[idx]+ansr[idx]){
            idx = i;
        }
    }
    cout << idx << "\n";
}
