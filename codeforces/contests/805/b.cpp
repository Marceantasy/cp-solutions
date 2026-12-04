// 805B - 3-palindrome
// https://codeforces.com/contest/805/problem/B
// Accepted: https://codeforces.com/contest/805/submission/98766718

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

    int n;
    cin >> n;
    cout << 'a';
    bool check = 0;
    for(int i =1; i<n; ++i){
        if(i%2==0){
            if(check==0){
                check=1;
            }else{
                check=0;
            }
        }
        if(check==0){
            cout << 'a';
        }else{
            cout << 'b';
        }
    }
}
