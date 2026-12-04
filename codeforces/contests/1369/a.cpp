// 1369A - FashionabLee
// https://codeforces.com/contest/1369/problem/A
// Accepted: https://codeforces.com/contest/1369/submission/92864324

#include <bits/stdc++.h>

using namespace std;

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
        if(n%4 == 0){
            cout << "YES" << "\n";
        }else{
            cout << "NO" << "\n";
        }
    }

}
