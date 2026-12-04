// 1100A - Roman and Browser
// https://codeforces.com/contest/1100/problem/A
// Accepted: https://codeforces.com/contest/1100/submission/98767307

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 2e5;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, k;
    cin >> n >> k;
    vector<int> tabs(n);
    for(int i = 0;i<n;++i){
        cin >> tabs[i];
    }
    int most= 0;
    for(int b=0; b<n; ++b){
        int sum = 0;
        for(int i=0; i<n; ++i){
            if(i%k!=b%k){
                sum += tabs[i];
            }
        }
        most = max(most, abs(sum));
    }
    cout << most;
}
