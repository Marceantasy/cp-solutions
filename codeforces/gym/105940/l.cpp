// 105940L - The Elephant and the Array
// https://codeforces.com/gym/105940/problem/L
// Accepted: https://codeforces.com/gym/105940/submission/323280348

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        for (int &x : a) cin >> x;

        unordered_set<int> b_set;
        for (int i = 0; i < m; ++i) {
            int x;
            cin >> x;
            b_set.insert(x);
        }

        int left = 0, right = n - 1;
        int ops = 0;
        bool turn = true; // true = delete front, false = delete back

        while (left <= right) {
            // Check if any of a[left..right] exists in b
            bool anyInB = false;
            for (int i = left; i <= right; ++i) {
                if (b_set.count(a[i])) {
                    anyInB = true;
                    break;
                }
            }

            if (!anyInB) break;

            ops++;
            if (turn) left++;    // front deletion
            else right--;        // back deletion
            turn = !turn;        // alternate
        }

        cout << ops << '\n';
    }

    return 0;
}
