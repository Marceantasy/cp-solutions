// 1486C2 - Guessing the Greatest (hard version)
// https://codeforces.com/contest/1486/problem/C2
// Accepted: https://codeforces.com/contest/1486/submission/110034215

#include <bits/stdc++.h> 
using namespace std; 

#define ll long long

int qry(int l, int r){
    cout << "? " << l << " " << r << endl; 
    int x; 
    cin >> x; 
    return x; 
}

int main(){
    int n; 
    cin >> n; 
    int p = qry(1, n); 
    if(p!=1 && qry(1, p) == p){
        int x = 1;
        for(int i = 1<<20; i>0; i/=2){
            if(x+i < p && qry(x+i, p) == p){
                x+=i; 
            } 
        }
        cout << "! " << x << endl;
    }else{
        int x = n; 
        for(int i = 1<<20; i>0; i/=2){
            if(x-i > p && qry(p, x-i) == p){
                x-=i; 
            }
        }
        cout << "! " << x << "\n"; 
    }
}
