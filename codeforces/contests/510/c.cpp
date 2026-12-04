// 510C - Fox And Names
// https://codeforces.com/contest/510/problem/C
// Accepted: https://codeforces.com/contest/510/submission/323279899

#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <cstring>

using namespace std;

const int ALPHABET_SIZE = 26;

vector<int> adj[ALPHABET_SIZE]; // grafo dirigido
int indegree[ALPHABET_SIZE];    // grado de entrada
bool used[ALPHABET_SIZE];       // letras que aparecen

bool buildGraph(const vector<string>& names) {
    for (int i = 0; i + 1 < names.size(); ++i) {
        string a = names[i], b = names[i + 1];
        int len = min(a.length(), b.length());
        bool found = false;

        for (int j = 0; j < len; ++j) {
            if (a[j] != b[j]) {
                adj[a[j] - 'a'].push_back(b[j] - 'a');
                indegree[b[j] - 'a']++;
                found = true;
                break;
            }
        }

        if (!found && a.length() > b.length()) {
            return false; // imposible: prefijo más largo antes que uno más corto
        }
    }
    return true;
}

string topologicalSort() {
    queue<int> q;
    string order;

    for (int i = 0; i < ALPHABET_SIZE; ++i) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order += (char)(u + 'a');

        for (int v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0)
                q.push(v);
        }
    }

    if (order.length() < ALPHABET_SIZE) return "Impossible";
    return order;
}

int main() {
    int n;
    cin >> n;
    vector<string> names(n);

    for (int i = 0; i < n; ++i) {
        cin >> names[i];
        for (char c : names[i])
            used[c - 'a'] = true;
    }

    if (!buildGraph(names)) {
        cout << "Impossible\n";
        return 0;
    }

    string result = topologicalSort();
    cout << result << '\n';

    return 0;
}
