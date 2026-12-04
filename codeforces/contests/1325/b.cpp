// 1325B - CopyCopyCopyCopyCopy
// https://codeforces.com/contest/1325/problem/B
// Accepted: https://codeforces.com/contest/1325/submission/125181683

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7; 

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
        set<int> s; 
        for(int i = 0; i<n; ++i){
            int x; 
            cin >> x; 
            s.insert(x); 
        }
        cout << s.size() << "\n";
    }
}
