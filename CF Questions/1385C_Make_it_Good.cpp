#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t {};
    cin >> t;

    for (int tc = 0; tc < t; tc++) {
        int n {};
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int pos = n - 1;
        while (pos > 0 && a[pos - 1] >= a[pos]) {
            pos--;
        }
        while (pos > 0 && a[pos - 1] <= a[pos]) {
            pos--;
        }

        cout << pos << '\n';
    }

    return 0;
}

