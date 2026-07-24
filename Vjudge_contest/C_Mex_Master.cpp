#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int c0 = 0;        // count of zeros
        bool has_ge2 = false; // whether there's any element >= 2

        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            if (x == 0) ++c0;
            if (x >= 2) has_ge2 = true;
        }

        // If zeros can be placed without adjacency -> we can avoid sum 0
        if (c0 <= (n + 1) / 2) {
            cout << 0 << '\n';
        } else {
            // there must be at least one adjacent pair of zeros -> 0 appears in sums
            // if there's any element >= 2 (or all zeros), we can avoid 1 -> answer = 1
            if (has_ge2 || c0 == n) {
                cout << 1 << '\n';
            } else {
                // only 0s and 1s, with too many zeros -> both 0 and 1 will appear -> answer = 2
                cout << 2 << '\n';
            }
        }
    }
    return 0;
}
