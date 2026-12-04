// 538B - Quasi Binary
// https://codeforces.com/contest/538/problem/B
// Accepted: https://codeforces.com/contest/538/submission/105597725

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long 
#define ar array

const int mxN = 2e5, M = 1e9+7; 

int main(){  
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
    
    
    int N;
    cin >> N;
    vector<int> a;
    while (N) {
        int n = N, m = 0, p = 1;
        while (n) {
            if (n % 10) m += p;
            n /= 10; p *= 10;
        }
        a.push_back(m);
        N -= m;
    }
    cout << a.size() << '\n';
    sort(a.begin(), a.end());
    for (int x: a) cout << x << ' ';
    cout << '\n';
}
