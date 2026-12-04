// 705A - Hulk
// https://codeforces.com/contest/705/problem/A
// Accepted: https://codeforces.com/contest/705/submission/76213110

#include <iostream>
#include <string.h>

//Hulk
using namespace std;

int main()
{
    int n; cin >> n;

    for(int i=0;i<n;i++){
        if(i%2==0){
            if(i==n-1){
                cout << "I hate it";
            }else{
                cout << "I hate that ";
            }

        }else{
            if(i==n-1){
                cout << "I love it";
            }else{
                cout << "I love that ";
            }
        }
    }
}
