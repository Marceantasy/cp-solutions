// 1392A - Omkar and Password
// https://codeforces.com/contest/1392/problem/A
// Accepted: https://codeforces.com/contest/1392/submission/91249777

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i= 0; i<n; i++){
            cin >> a[i];
        }
        sort(a.begin(), a.end());
        if(a.front() == a.back()){
            cout << n << "\n";
        }else{
            cout << "1\n";
        }
    }
}
