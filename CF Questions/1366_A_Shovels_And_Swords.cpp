#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        long long a, b;
        cin >> a >> b;

        long long low = 0;
        long long high = min(a, b);
        long long ans = 0;

        for (int j = 0; j < 30; j++) {
            if (low > high) {
                break;
            }

            long long mid = (low + high) / 2;

            if (a >= mid && b >= mid && a + b >= 3 * mid) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}