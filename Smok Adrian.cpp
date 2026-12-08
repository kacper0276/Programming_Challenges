#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <cstdlib>

using namespace std;

int main() {
    int n, W;
    cin >> n >> W;
    vector<int> V(n);
    int M = 0;
    for (int i = 0; i < n; i++) {
        cin >> V[i];
        if (V[i] > V[M]) M = i;
    }

    if (W == 0) {
        cout << "W 0\n";
        return 0;
    }
    if (W == V[M]) {
        cout << "N " << M << "\nW " << M << "\n";
        return 0;
    }

    int cap = V[M];
    if (W > cap) return 0;

    vector<int> par(cap, -1), op(cap, 0);
    queue<int> q;
    par[0] = 0;
    q.push(0);

    while (!q.empty()) {
        int x = q.front();
        q.pop();
        if (x == W) break;

        for (int i = 0; i < n; i++) {
            int nx1 = (x + V[i]) % cap;
            if (par[nx1] == -1) {
                par[nx1] = x;
                op[nx1] = i + 1;
                q.push(nx1);
            }
            int nx2 = (x - V[i] + cap) % cap;
            if (par[nx2] == -1) {
                par[nx2] = x;
                op[nx2] = -(i + 1);
                q.push(nx2);
            }
        }
    }

    if (par[W] == -1) return 0;

    vector<int> path;
    for (int x = W; x != 0; x = par[x]) path.push_back(x);
    reverse(path.begin(), path.end());

    for (int nx : path) {
        int x = par[nx];
        int i = abs(op[nx]) - 1;
        if (op[nx] > 0) {
            cout << "N " << i << "\nP " << i << " " << M << "\n";
            if (x + V[i] > cap) {
                cout << "O " << M << "\nP " << i << " " << M << "\n";
            }
        }
        else {
            if (x >= V[i]) {
                cout << "P " << M << " " << i << "\nO " << i << "\n";
            }
            else {
                if (x > 0) cout << "P " << M << " " << i << "\n";
                cout << "N " << M << "\nP " << M << " " << i << "\nO " << i << "\n";
            }
        }
    }

    cout << "W " << M << "\n";

    return 0;
}
