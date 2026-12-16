#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>

using namespace std;

int main() {
    // Redirect standard input and output to the required USACO files
    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);

    int n, k;
    cin >> n >> k;

    vector<int> diamonds(n);
    for (int i = 0; i < n; i++) {
        cin >> diamonds[i];
    }

    // Sort the diamond sizes in ascending order
    sort(diamonds.begin(), diamonds.end());

    int max_diamonds = 0;
    int right = 0;

    for (int left = 0; left < n; left++) {
        if (right < left) {
            right = left;
        }

        while (right < n && diamonds[right] - diamonds[left] <= k) {
            right++;
        }

        max_diamonds = max(max_diamonds, right - left);
    }

    cout << max_diamonds << "\n";

    return 0;
}
