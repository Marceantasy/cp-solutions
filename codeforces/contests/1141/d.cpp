// 1141D - Colored Boots
// https://codeforces.com/contest/1141/problem/D
// Accepted: https://codeforces.com/contest/1141/submission/128782497

#include <bits/stdc++.h> 

using namespace std;

#define ll long long
#define ar array

const int mxN = 1e5+10, M = 1e9+7;

int main(){
    int n; 
    string s1, s2;
    cin >> n; 
    cin >> s1 >> s2;  
    vector<int> freq1[27], freq2[27];

    for(int i = 0; i<n; ++i){
        if(s1[i] == '?'){
            freq1[26].push_back(i);
            continue;
        }
        freq1[s1[i]-'a'].push_back(i);
    }
    for(int i = 0; i<n; ++i){
        if(s2[i] == '?'){
            freq2[26].push_back(i);
            continue;
        }
        freq2[s2[i]-'a'].push_back(i); 
    }
    vector<pair<int, int>> ans; 
    int pos1[27], pos2[27];
    for(int i = 0; i<=26; ++i){
        pos1[i] = pos2[i] = 0;
    }
    for(int type = 0; type < 26; ++type){
        int idx = 0; 
        while(idx < freq1[type].size() && idx < freq2[type].size()){
            ans.push_back(make_pair(freq1[type][idx], freq2[type][idx]));
            idx++;
            pos1[type]++;
            pos2[type]++;
        }
    }
    int act = 0;
    while(pos1[26] < freq1[26].size() && act <= 26){
        while(pos2[act] < freq2[act].size() && pos1[26] < freq1[26].size()){
            ans.push_back(make_pair(freq1[26][pos1[26]], freq2[act][pos2[act]])); 
            pos2[act]++;
            pos1[26]++;
        }
        act++;
    }
    act = 0;
    while(pos2[26] < freq2[26].size() && act <= 26){
        while(pos1[act] < freq1[act].size() && pos2[26] < freq2[26].size()){
            ans.push_back(make_pair(freq1[act][pos1[act]], freq2[26][pos2[26]])); 
            pos2[26]++; 
            pos1[act]++;
        }
        act++; 
    }
    cout << ans.size() << "\n"; 
    for(pair<int, int> val : ans){
        cout << val.first+1 << " " << val.second+1 << "\n";  
    }
}
