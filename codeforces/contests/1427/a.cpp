// 1427A - Avoiding Zero
// https://codeforces.com/contest/1427/problem/A
// Accepted: https://codeforces.com/contest/1427/submission/96619597

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int M=1e9+7, mxN = 1e9+1;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        int sum= 0;
        vector<int> a(n);
        for(int i = 0; i<n; ++i){
            cin >> a[i];
            sum += a[i];
        }
        if(sum==0){
            cout << "NO\n";
            continue;
        }else if(sum > 0){
            sort(a.rbegin(), a.rend());
        }else{
            sort(a.begin(), a.end());
        }
        cout << "YES\n";
        for(int i=0; i<n; ++i){
            cout << a[i] << " ";
        }
        cout << "\n";
    }
}
