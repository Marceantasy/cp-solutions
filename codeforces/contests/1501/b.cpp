// 1501B - Napoleon Cake
// https://codeforces.com/contest/1501/problem/B
// Accepted: https://codeforces.com/contest/1501/submission/124910694

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;
int pref[mxN][26];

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
        stack<int> st;
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x, --x; 
            st.push(i);
            while(st.size() && i-x <= st.top()){
                st.pop();
            }
        }
        vector<bool> ans(n+1, 1); 
        while(st.size()){
            ans[st.top()] = 0; 
            st.pop(); 
        }
        for(int i = 0; i<n; ++i){
            cout << ans[i] << " ";
        }
        cout << "\n";
    }
}
