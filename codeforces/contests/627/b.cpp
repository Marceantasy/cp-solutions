// 627B - Factory Repairs
// https://codeforces.com/contest/627/problem/B
// Accepted: https://codeforces.com/contest/627/submission/123234201

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 2e5+10, M = 1e9+7;
int n, k, a, b, q; 

struct node{
    int sm1, sm2; 
}st[4*mxN]; 

void build(int l = 0, int r = n-1, int i = 1){
    if(l == r){
        st[i].sm1 = st[i].sm2 = 0; 
        return; 
    }
    int m = (l+r)/2; 
    build(l, m, 2*i); 
    build(m+1, r, 2*i+1); 
}

void upd(int l1, int r1, int val, int i = 1, int l2 = 0, int r2 = n-1){
    if(l2 == r2){
        st[i].sm1 = min(b, st[i].sm1+val);
        st[i].sm2 = min(a, st[i].sm2+val);
        return; 
    }
    int m2 = (l2+r2)/2; 
    if(l1<=m2){
        upd(l1, r1, val, 2*i, l2, m2); 
    }else{
        upd(l1, r1, val, 2*i+1, m2+1, r2); 
    }
    st[i].sm1 = st[2*i].sm1 + st[2*i+1].sm1; 
    st[i].sm2 = st[2*i].sm2 + st[2*i+1].sm2; 
}

int qry1(int l1, int r1, int i = 1, int l2 = 0, int r2 = n-1){
    if(l1<=l2 && r2<=r1){
        return st[i].sm1; 
    }
    int m2 = (l2+r2)/2; 
    return (l1<=m2?qry1(l1, r1, 2*i, l2, m2):0)+(m2<r1?qry1(l1, r1, 2*i+1, m2+1, r2):0); 
}

int qry2(int l1, int r1, int i = 1, int l2 = 0, int r2 = n-1){
    if(l1<=l2 && r2<=r1){
        return st[i].sm2; 
    }
    int m2 = (l2+r2)/2; 
    return (l1<=m2?qry2(l1, r1, 2*i, l2, m2):0)+(m2<r1?qry2(l1, r1, 2*i+1, m2+1, r2):0); 
}

int main(){
#ifdef _DEBUG
//	freopen("input.txt", "r", stdin);
//	freopen("output.txt", "w", stdout);
#endif
    std::ios_base::sync_with_stdio(false); std::cin.tie(0); std::cout.tie(0);
 
    cin >> n >> k >> a >> b >> q;   
    build();
    while(q--){
        int qt;
        cin >> qt; 
        if(qt == 1){
            int d, value; 
            cin >> d >> value, --d;
            upd(d, d, value);
        }else{
            int p; 
            cin >> p, --p; 
            if(!p){
                cout << qry2(k, n-1) << "\n";
                continue; 
            }
            if(p+k >= n){
                cout << qry1(0, p-1) << "\n";
                continue;
            }

            cout << qry1(0, p-1) + qry2(p+k, n-1) << "\n";
        }
    }
}
