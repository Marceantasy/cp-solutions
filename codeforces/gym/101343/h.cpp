// 101343H - Give Me This Pizza
// https://codeforces.com/gym/101343/problem/H
// Accepted: https://codeforces.com/gym/101343/submission/144890878

#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define ar array

const int mxN = 1e5+5, M = 1e9+7; 
int n, a[mxN], res[mxN];
vector<int> nums[51];
int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    for(int i = 0; i<n; ++i){
        cin >> a[i];
        nums[a[i]].push_back(i);
    }    
    for(int i = 0; i<n; ++i){
        pair<int, int> ans = {1e9, -1};
        for(int val = a[i]+1; val<=50; ++val){
            auto it = lower_bound(nums[val].begin(), nums[val].end(), i);
            if(it != nums[val].end() && ans.first > (*it)){
                ans = {*it, a[*it]};
            }
        }
        res[i] = ans.second;
    }
    for(int i = 0; i<n; ++i){
        cout << res[i] << " ";
    }
}
