// 200B - Drinks
// https://codeforces.com/contest/200/problem/B
// Accepted: https://codeforces.com/contest/200/submission/91442143

#include <bits/stdc++.h>

using namespace std;


int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int n,i;
    double sum=0.0;
    scanf("%d",&n);
    vector<int> a(n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        sum+=a[i];
    }
    sum=sum/n;
    printf("%.12lf\n",sum);
    return 0;
}
