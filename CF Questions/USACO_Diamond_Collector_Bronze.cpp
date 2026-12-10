#include <algorithm>
#include <cstdio>
#include <iostream>
#include <vector>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::freopen("diamond.in", "r", stdin);
    std::freopen("diamond.out", "w", stdout);

    int n {}, k {};
    std::cin >> n >> k;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int ans = 0;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] >= a[i] && a[j] <= a[i] + k) {
                count++;
            }
        }
        ans = std::max(ans, count);
    }

    std::cout << ans << '\n';
}
