
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        if (k > n + 1) {
            cout << "NO\n";
            continue;
        }

        cout << "YES\n";

        if (k == 1) {
            cout << 1 << "\n";
            cout << (1LL << n) << "\n";
            continue;
        }

        vector<long long> ans;

        if (n == k - 1) {
            // Exactly k elements
            ans.push_back(1);
            
            long long x = 3;

            for (int i = 2; i <= k; i++) {
                ans.push_back(x);
                x *= 2;
            }
        }
        else {
            // Choose r with same parity as n
            int r = k;

            if ((n - k) % 2 != 0) {
                r++;
            }

            ans.push_back(1);

            long long x = 3;

            for (int i = 2; i <= r; i++) {
                ans.push_back(x);
                x *= 2;
            }

            // Add final element to obtain required XOR
            long long last = (1LL << n) ^ (1LL << (r - 1));

            ans.push_back(last);
        }

        cout << ans.size() << "\n";

        for (long long x : ans) {
            cout << x << " ";
        }

        cout << "\n";
    }

    return 0;
}
