#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <cctype>

using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    map<string, int> zlicz;
    string a, b, imie;

    while (cin >> a >> b >> imie) {
        for (char& c : imie) c = toupper(c);
        zlicz[imie]++;
    }

    vector<pair<int, string>> wynik;
    for (auto p : zlicz) {
        wynik.push_back({ -p.second, p.first });
    }

    sort(wynik.begin(), wynik.end());

    for (auto p : wynik) {
        cout << p.second << " " << -p.first << "\n";
    }

    return 0;
}
