// 106540F - Forever in love
// https://codeforces.com/gym/106540/problem/F
// Accepted: https://codeforces.com/gym/106540/submission/377470125

#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;

const long long INF = 1e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    if (!(cin >> N)) return 0;

    long long C_times_2 = 0;
    vector<vector<long long>> In(N, vector<long long>(4));
    vector<vector<long long>> Out(N, vector<long long>(4));

    for (int i = 0; i < N; ++i) {
        long long l0, r0, l1, r1;
        cin >> l0 >> r0 >> l1 >> r1;
        C_times_2 += (l0 + r0 + l1 + r1);
        
        long long x = l0 - l1;
        long long y = r0 - r1;
        
        In[i][0] = -x; Out[i][0] = y;
        In[i][1] = -y; Out[i][1] = x;
        In[i][2] = x;  Out[i][2] = -y;
        In[i][3] = y;  Out[i][3] = -x;
    }

    vector<vector<int>> masks(N + 1);
    vector<int> mask_idx(1 << N);
    for (int i = 1; i < (1 << N); ++i) {
        int p = __builtin_popcount(i);
        mask_idx[i] = masks[p].size();
        masks[p].push_back(i);
    }

    vector<vector<long long>> dist(N * 4, vector<long long>(N * 4));
    for (int i = 0; i < N; ++i) {
        for (int ci = 0; ci < 4; ++ci) {
            int u = i * 4 + ci;
            for (int j = 0; j < N; ++j) {
                for (int cj = 0; cj < 4; ++cj) {
                    int v = j * 4 + cj;
                    dist[u][v] = abs(Out[i][ci] - In[j][cj]);
                }
            }
        }
    }

    vector<long long> dp_cur(masks[1].size() * N * 4, INF);

    for (int idx = 0; idx < masks[1].size(); ++idx) {
        int mask = masks[1][idx];
        int i = __builtin_ctz(mask);
        for (int ci = 0; ci < 4; ++ci) {
            int u = i * 4 + ci;
            dp_cur[idx * N * 4 + u] = abs(0LL - In[i][ci]);
        }
    }

    for (int p = 1; p < N; ++p) {
        int next_size = masks[p + 1].size();
        vector<long long> dp_next(next_size * N * 4, INF);

        for (int idx = 0; idx < masks[p].size(); ++idx) {
    int mask = masks[p][idx];
    int unvisited = ((1 << N) - 1) ^ mask;
    
    // Optimizacion: iterar solo sobre los bits encendidos en mask
    int temp_mask = mask;
    while (temp_mask) {
        int i = __builtin_ctz(temp_mask); // Obtiene el indice del bit prendido
        temp_mask &= temp_mask - 1;       // Elimina el bit procesado

        for (int ci = 0; ci < 4; ++ci) {
            int u = i * 4 + ci;
            long long val = dp_cur[idx * N * 4 + u];
            if (val == INF) continue;

            int temp_unvisited = unvisited;
            while (temp_unvisited) {
                int j = __builtin_ctz(temp_unvisited);
                temp_unvisited &= temp_unvisited - 1;

                int nmask = mask | (1 << j);
                int nidx = mask_idx[nmask];
                long long* next_ptr = &dp_next[nidx * N * 4 + j * 4];
                
                next_ptr[0] = min(next_ptr[0], val + dist[u][j * 4 + 0]);
                next_ptr[1] = min(next_ptr[1], val + dist[u][j * 4 + 1]);
                next_ptr[2] = min(next_ptr[2], val + dist[u][j * 4 + 2]);
                next_ptr[3] = min(next_ptr[3], val + dist[u][j * 4 + 3]);
            }
        }
    }
}
        dp_cur = move(dp_next);
    }

    long long M = INF;
    for (int i = 0; i < N; ++i) {
        for (int ci = 0; ci < 4; ++ci) {
            int u = i * 4 + ci;
            long long val = dp_cur[0 * N * 4 + u];
            if (val != INF) {
                M = min(M, val + abs(Out[i][ci] - 0LL));
            }
        }
    }

    long long ans = (C_times_2 + M) / 2;
    cout << ans << "\n";

    return 0;
}
