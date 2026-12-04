// 939A - Love Triangle
// https://codeforces.com/contest/939/problem/A
// Accepted: https://codeforces.com/contest/939/submission/91172047

#include <bits/stdc++.h>

using namespace std;

int main() {
#ifdef _DEBUG
	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif

    int n,i,j,ck=0,a,dk=0,k,ek=0,b,c;
    cin>>n;
    int arr[n];
    for(i=1; i<=n ; i++){
        cin>>arr[i];
    }
    for(i=1; i<=n; i++){
        if(arr[arr[arr[i]]]==i){
            ck++;
        }
    }
    if(ck){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}
