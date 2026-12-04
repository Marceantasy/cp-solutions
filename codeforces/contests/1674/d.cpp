// 1674D - A-B-C Sort
// https://codeforces.com/contest/1674/problem/D
// Accepted: https://codeforces.com/contest/1674/submission/155659574

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 32768, M = 1e9+7;

void solve(){
    int n; 
    cin >> n;
    vector<int> a(n); 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
    }
    if(n == 1 || n == 2){
        cout << "YES\n";
        return; 
    }
    vector<int> le, ri; 
    le.push_back(a[n-1]);
    ri.push_back(a[n-2]);
    if(le.back() > ri.back()) swap(le.back(), ri.back());
    int flag = -1;
    for(int i = n-3; i>=0; --i){
        if(flag == -1){
            flag = a[i];
        }else{
            if(a[i]<=flag){
                le.push_back(a[i]);
                ri.push_back(flag);
            }else{
                le.push_back(flag);
                ri.push_back(a[i]);
            }
            flag = -1;
        }
        /*
        if(a[i]<=le.back() && a[i]<=ri.back()){
            if(le.back() < ri.back()){
                le.push_back(a[i]);
            }else{
                ri.push_back(a[i]);
            }
        }else if(a[i]<=le.back()){
            le.push_back(a[i]); 
        }else if(a[i]<=ri.back()){
            ri.push_back(a[i]);
        }else{
            can = false; 
            break;
        }
        */
    }
    
    vector<int> ans;
    if(flag != -1){
        ans.push_back(flag); 
    }
    //cout << le.size() << " " << ri.size() << "\n\n";
    
    while(le.size() && ri.size()){
        if(le.size() < ri.size()){
            ans.push_back(ri.back());
            ri.pop_back();
        }else if(ri.size() < le.size()){
            ans.push_back(le.back());
            le.pop_back();
        }else{
            if(le.back() <= ri.back()){
                ans.push_back(le.back());
                le.pop_back();
            }else{
                ans.push_back(ri.back());
                ri.pop_back();
            }
        }
    }
    while(le.size()){
        ans.push_back(le.back()); 
        le.pop_back(); 
    }
    while(ri.size()){
        ans.push_back(ri.back());
        ri.pop_back();
    }
    for(int i = 1; i<n; ++i){
        if(ans[i] < ans[i-1]){
            cout << "NO\n"; 
            return;
        }
    }
    cout << "YES\n";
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
