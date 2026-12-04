// 1367B - Even Array
// https://codeforces.com/contest/1367/problem/B
// Accepted: https://codeforces.com/contest/1367/submission/92865575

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
        int a=0, b=0;
        for(int i= 0; i <n; i++){
            int x;
            cin >> x;
            if(x%2!= i%2){
                if(i%2){
                    a++;
                }else{
                    b++;
                }
            }
        }
        if(a!=b){
            cout << -1 << "\n";
        }else{
            cout << a << "\n";
        }
    }
}
