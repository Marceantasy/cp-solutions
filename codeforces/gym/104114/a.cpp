// 104114A - AppendAppendAppend
// https://codeforces.com/gym/104114/problem/A
// Accepted: https://codeforces.com/gym/104114/submission/186394529

#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/tree_policy.hpp>
#include <ext/pb_ds/assoc_container.hpp>
 
using namespace std; 
using namespace __gnu_pbds; 
 
template <class T> using oset = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 
 
#define ll long long 
#define ar array
 
const int mxN = 1e5+5, M = 1e9+7; 
string s, t; 
vector<int> a[26];


void solve(){
    cin >> s >> t;   
    for(int i = 0; i<s.size(); ++i){
        a[s[i]-'a'].push_back(i);
    }     
    int n = t.size();
    int idx = -1;
    int ans = 1;
    for(int i = 0; i<n; ++i){
        auto it = upper_bound(a[t[i]-'a'].begin(), a[t[i]-'a'].end(), idx); 
        if(it == a[t[i]-'a'].end()){
            ans++;
            idx = a[t[i]-'a'][0];
        }else{
            idx = *it;
        }
        //cout << idx << "\n";
    }
    cout << ans << "\n";
}  

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    solve();
}
