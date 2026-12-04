// 1894C - Anonymous Informant
// https://codeforces.com/contest/1894/problem/C
// Accepted: https://codeforces.com/contest/1894/submission/231818635

#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        vector<int> A(n);
        vector<vector<int> > edges(n);
        for(int i = 0; i<n; i++){
            cin>>A[i]; A[i]--;
            if(A[i] < n){
                //shift a la izquierda
                int shift = (i - A[i] + n)%n;
                edges[(shift + A[i] + 1)%n].push_back(shift);
            }
        }
        queue<int> q;
        vector<int> dis(n, -1);
        dis[0] = 0;
        q.push(0);
        bool can = false;
        while(q.size() > 0){
            int nodo = q.front();
            q.pop();
            if(dis[nodo] == k){
                can = true;
            }
            if(dis[nodo] > k){
                break;
            }
            for(auto u: edges[nodo]){
                if(dis[u] == -1){
                    dis[u] = dis[nodo] + 1;
                    q.push(u);
                }
                else{
                    can = true;
                }
            }
        }
        if(can == true){
            cout<<"Yes\n";
        }
        else{
            cout<<"No\n";
        }
    }

    return 0;
}
