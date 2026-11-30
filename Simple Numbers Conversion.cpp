#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    const long long BASE = 100000000000000000LL;

    while (t--) {
        string n;
        int r, s;
        cin >> n >> r >> s;

        vector<long long> num;
        for (char c : n) {
            long long carry = (c <= '9') ? (c - '0') : ((c <= 'Z') ? (c - 'A' + 10) : (c - 'a' + 10));
            for (int i = 0; i < (int)num.size(); i++) {
                long long cur = num[i] * r + carry;
                num[i] = cur % BASE;
                carry = cur / BASE;
            }
            if (carry > 0) num.push_back(carry);
        }

        if (num.empty()) {
            cout << "0\n";
            continue;
        }

        string ans;
        while (!num.empty()) {
            long long rem = 0;
            for (int i = (int)num.size() - 1; i >= 0; i--) {
                long long cur = rem * BASE + num[i];
                num[i] = cur / s;
                rem = cur % s;
            }
            while (!num.empty() && num.back() == 0) num.pop_back();
            ans.push_back((rem < 10) ? ('0' + rem) : ('A' + rem - 10));
        }

        reverse(ans.begin(), ans.end());
        cout << ans << '\n';
    }

    return 0;
}
