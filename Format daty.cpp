#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    string miesiace[13] = {
        "", "stycznia", "lutego", "marca", "kwietnia", "maja", "czerwca",
        "lipca", "sierpnia", "wrzesnia", "pazdziernika", "listopada", "grudnia"
    };

    int dni_w_miesiacu[13] = {
        0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    };

    while (t--) {
        string s;
        cin >> s;

        bool ok = (s.length() == 8);
        if (ok) {
            for (char c : s) {
                if (!isdigit(static_cast<unsigned char>(c))) {
                    ok = false;
                    break;
                }
            }
        }

        if (!ok) {
            cout << "niepoprawny format daty\n";
            continue;
        }

        int d = stoi(s.substr(0, 2));
        int m = stoi(s.substr(2, 2));
        int y = stoi(s.substr(4, 4));

        if (y < 1000 || y > 2200 || m < 1 || m > 12) {
            cout << "niepoprawny format daty\n";
            continue;
        }

        int max_d = dni_w_miesiacu[m];
        if (m == 2 && ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))) {
            max_d = 29;
        }

        if (d < 1 || d > max_d) {
            cout << "niepoprawny format daty\n";
        }
        else {
            cout << d << " " << miesiace[m] << " " << y << "\n";
        }
    }

    return 0;
}
