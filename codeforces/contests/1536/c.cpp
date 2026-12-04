// 1536C - Diluc and Kaeya
// https://codeforces.com/contest/1536/problem/C
// Accepted: https://codeforces.com/contest/1536/submission/118923420

#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define ar array

const int mxN = 200, M = 1e9+7; 

pair<int, int> getRatio(int x, int y){
    int g = __gcd(x, y); 
    x/=g; 
    y/=g; 
    return make_pair(x, y);
}

int main() {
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
        string s; 
        cin >> s; 
        int d = 0, k = 0; 
        map<pair<int, int>, int> mp; 
        for(int i = 0; i<n; ++i){
            if(s[i] == 'D') d++; 
            else k++;
            cout << ++mp[getRatio(d, k)] << " "; 
        }
        cout << "\n"; 
    }
   
}
