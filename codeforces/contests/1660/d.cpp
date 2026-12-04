// 1660D - Maximum Product Strikes Back
// https://codeforces.com/contest/1660/problem/D
// Accepted: https://codeforces.com/contest/1660/submission/153315167

#include <bits/stdc++.h>
using namespace std; 
 
#define ll long long
#define ar array
 
const int mxN = 2e5+5, M = 1e9+7;
int prefneg[mxN], pref2[mxN], a[mxN], n; 
vector<int> z;
pair<int, pair<int, int>> ans;
 
void calc(int l, int r){
    auto count2 = [&](int le, int ri){
        return pref2[ri] - pref2[le-1]; 
    };
    auto countneg = [&](int le, int ri){
        return prefneg[ri] - prefneg[le-1];
    };
    int fl = l, fr = r; 
    //cout << countneg(fl, fr) << "\n\n\n";
    while(fl<fr && countneg(fl, fr) % 2 == 1){
        fl++;
    }
    if(countneg(fl, fr) % 2 == 0 && count2(fl, fr) > ans.first){
        ans = {count2(fl, fr), {fl-1, n-fr}};
    }
    fl = l, fr = r;
    while(fl<fr && countneg(fl, fr) % 2 == 1){
        fr--;
    }
    if(countneg(fl, fr) % 2 == 0 && count2(fl, fr) > ans.first){
        ans = {count2(fl, fr), {fl-1, n-fr}};
    }
}
 
void solve(){
    cin >> n; 
    memset(prefneg, 0, sizeof(prefneg));
    memset(pref2, 0, sizeof(pref2));
    z.clear();
    ans = {-1, {-1, -1}};
    for(int i = 1; i<=n; ++i){
        cin >> a[i];
        if(a[i] < 0){
            prefneg[i]++;
        }
        if(a[i] == 2 || a[i] == -2){
            pref2[i]++;
        }
        if(a[i] == 0){
            z.push_back(i);
        }
    }
    for(int i = 1; i<=n; ++i){
        prefneg[i] += prefneg[i-1];
        pref2[i] += pref2[i-1];
    }
    if(z.size() == 0){
        calc(1, n);
    }else{
        if(z[0] > 1){
            calc(1, z[0]-1);
        }
        if(z[z.size()-1] < n){
            calc(z[z.size()-1]+1, n);
        }
        for(int i = 1; i<z.size(); ++i){
            if(z[i-1]+1>z[i]-1){
                continue;
            }else{
                calc(z[i-1]+1, z[i]-1);
            }
        }
    }
    if(ans.second.second == -1 && ans.second.second == -1){
        cout << n << " 0\n";
        return;
    }
    cout << ans.second.first << " " << ans.second.second << "\n";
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
