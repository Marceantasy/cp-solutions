// 102873A - Catching the Impostor
// https://codeforces.com/gym/102873/problem/A
// Accepted: https://codeforces.com/gym/102873/submission/99662582

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ar array

const int Mxn=1e9, M=1e9+7;
int x, n;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);

    int n, k;
    cin >> n >> k;
    unordered_set<int> s;
    for(int i=0, x; i<k; ++i){
        cin >> x;
        s.insert(x);
    }
    cout << (s.size()==n-1?"YES":"NO");
}
