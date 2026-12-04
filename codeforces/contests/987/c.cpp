// 987C - Three displays
// https://codeforces.com/contest/987/problem/C
// Accepted: https://codeforces.com/contest/987/submission/120395594

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10; 
int n; 

int main(){
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    cin >> n; 
    vector<int> s(n); 
    vector<int> c(n); 
    for(int i = 0; i<n; ++i){
        cin >> s[i]; 
    }    
    for(int i = 0; i<n; ++i){
        cin >> c[i]; 
    }
    int ans = 1e9; 
    for(int j = 1; j<n-1; ++j){
        int val1, val2, val3; 
        val1 = val2 = val3 = 1e9;
        val2 = c[j]; 
        for(int i = 0; i<j; ++i){
            if(s[i] < s[j]){
                val1 = min(val1, c[i]); 
            }
        }
        for(int k = j+1; k<n; ++k){
            if(s[k] > s[j]){
                val3 = min(val3, c[k]); 
            }
        }
        if(val1 == 1e9 || val2 == 1e9 || val3 == 1e9){
            continue; 
        }
        ans = min(ans, val1+val2+val3); 
    }
    cout << (ans == (int)1e9?-1:ans)<< "\n"; 
}
