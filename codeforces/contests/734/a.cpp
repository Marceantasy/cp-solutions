// 734A - Anton and Danik
// https://codeforces.com/contest/734/problem/A
// Accepted: https://codeforces.com/contest/734/submission/97668953

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn = 1e3,M=1e9+7;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int n;
    cin >> n;
    int a=0, d=0;
    for(int i =0; i<n;++i){
        char c;
        cin >>c;
        c=='A'?a++:d++;
    }
    if(a==d){
        cout << "Friendship";
    }else{
        cout << (a>d?"Anton":"Danik");
    }
}
