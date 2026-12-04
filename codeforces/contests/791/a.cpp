// 791A - Bear and Big Brother
// https://codeforces.com/contest/791/problem/A
// Accepted: https://codeforces.com/contest/791/submission/76210900

#include <bits/stdc++.h>

//A. Bear and Big Brother
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    int answer= 0;

    while(a <= b){
        a*=3;
        b*=2;
        answer++;
    }

    cout << answer;
}
