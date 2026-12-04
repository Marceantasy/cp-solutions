// 919B - Perfect Number
// https://codeforces.com/contest/919/problem/B
// Accepted: https://codeforces.com/contest/919/submission/93813307

#include <bits/stdc++.h>
using namespace std;

int cal(int num){
	int ans = 0;
	while (num){
		ans += num % 10;
		num /= 10;
	}
	return ans;
}

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(NULL);

    int k;
    cin >> k;
    int ans =0;
    while(k){
        ans++;
        if(cal(ans) == 10) k--;
    }
    cout << ans;
}
