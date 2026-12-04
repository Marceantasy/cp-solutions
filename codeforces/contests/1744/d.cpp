// 1744D - Divisibility by 2^n
// https://codeforces.com/contest/1744/problem/D
// Accepted: https://codeforces.com/contest/1744/submission/176537427

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 2e5+5, mxO = 80, mxA = 200, M = 1e9+7; 

void solve(){
    int n; 
    cin >> n; 
    vector<int> a(n);
    int cnt = 0;  
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        while(a[i]%2 == 0){
            a[i] /= 2; 
            cnt++;
        }      
    }
    //cout << cnt << "\n";
    vector<int> pows;
    for(int i = n; i>=1; --i){
       // cout << ans << "\n\n";
        int flag = i;
        int cnt2 = 0;
        while(flag%2 == 0){
            flag /= 2;
            cnt2++; 
        }
        pows.push_back(cnt2);
    }
    int ans = 0; 
    sort(pows.rbegin(), pows.rend());
    for(int i = 0; i<n && cnt<n; ++i){
        cnt += pows[i];
        ans++;
    }
    if(cnt<n){
        cout << "-1\n";
    }else{
        cout << ans << "\n";
    }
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
        solve();
    }
}
