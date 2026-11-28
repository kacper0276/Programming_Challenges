#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        long long x;
        cin >> x;
        long long cur = x;
        long long best = x;

        for (int i = 1; i < n; ++i) {
            cin >> x;
            cur = max(x, cur + x);
            best = max(best, cur);
        }

        cout << best << '\n';
    }

    return 0;
}
