#include <iostream>
#include <string>

using namespace std;

int hexVal(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    return c - 'A' + 10;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    for (size_t i = 0; i < s.size(); i += 7) {
        int r = hexVal(s[i + 1]) * 16 + hexVal(s[i + 2]);
        int g = hexVal(s[i + 3]) * 16 + hexVal(s[i + 4]);
        int b = hexVal(s[i + 5]) * 16 + hexVal(s[i + 6]);
        cout << static_cast<char>(r + g + b);
    }

    return 0;
}
