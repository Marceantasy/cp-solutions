// 1472D - Even-Odd Game
// https://codeforces.com/contest/1472/problem/D
// Accepted: https://codeforces.com/contest/1472/submission/103264186

#include <bits/stdc++.h>
#define ll long long
// DDDDDDDDDDDDDDDDDD
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> odd, even;
        for(int i = 0, x; i<n; ++i){
            cin >> x;
            if(x%2==0){
                even.push_back(x);
            }else{
                odd.push_back(x);
            }
        }
        even.push_back(0);
        odd.push_back(0);
        sort(even.rbegin(), even.rend());
        sort(odd.rbegin(), odd.rend());
        int k = 0;
        int i = 0, j = 0;
        ll anse = 0, anso = 0;
        while(i<=even.size()&&j<=odd.size()){
            if(k%2==0){
                if(even[i]>=odd[j]){
                    anse += even[i];
                    i++;
                }else{
                    j++;
                }
            }else{
                if(odd[j]>=even[i]){
                    anso += odd[j];
                    j++;
                }else{
                    i++;
                }
            }
            k++;
        }
        if(anso == anse){
            cout << "Tie\n";
        }else{
            cout << (anso>anse?"Bob\n":"Alice\n");
        }
    }
}
