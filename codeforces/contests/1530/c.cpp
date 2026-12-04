// 1530C - Pursuit
// https://codeforces.com/contest/1530/problem/C
// Accepted: https://codeforces.com/contest/1530/submission/122890743

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7;

ll flag(vector<int> a){
    ll k = 0; 
    for(int i = 0; i<a.size(); ++i){
        k += a[i];
    }
    k/=4;
    for(int i = 0; i<101; ++i){
        ll gap = min((ll)a[i], k); 
        k -= gap;
        a[i] -= gap;
    }
    ll sum = 0; 
    for(int i = 0; i<101; ++i){
        sum += (ll)a[i] * (ll)i;
    }
    return sum;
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
        int n; 
        cin >> n; 
        vector<int> a(101), b(101); 
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x;
            a[x]++; 
        }
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            b[x]++; 
        }
        int l = 0, r = 1e8;
        while(l<r){
            int m = (l+r)/2; 
            a[100] += m; 
            b[0] += m; 
            if(flag(a) < flag(b)){
                l = m+1; 
            }else{
                r = m; 
            }
            a[100] -= m; 
            b[0] -= m; 
        }
        cout << l << "\n"; 
    }
}
