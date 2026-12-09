#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n {};
    cin >> n;

    vector<int> x(n);
    vector<int> y(n);

    for (int i = 0; i < n; i++) cin >> x[i];
    for (int i = 0; i < n; i++) cin >> y[i];

    int max_d = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int dx = x[i] - x[j];
            int dy = y[i] - y[j];
            int d = dx * dx + dy * dy;

            max_d = max(max_d, d);
        }
    }

    cout << max_d << '\n';
}
