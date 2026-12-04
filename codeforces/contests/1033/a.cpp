// 1033A - King Escape
// https://codeforces.com/contest/1033/problem/A
// Accepted: https://codeforces.com/contest/1033/submission/93598997

#include <bits/stdc++.h>
using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    long long n, a1, a2, b1, b2, t1, t2;
    cin >> n >> a1 >> a2 >> b1 >> b2 >> t1 >> t2;

    int flag =0;
    if((b1<a1 && t1<a1) || (b1>a1 && t1>a1)){
        if((b2<a2 && t2<a2) || (b2>a2 && t2>a2))
            flag= 1;
    }
    if(flag)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
}
