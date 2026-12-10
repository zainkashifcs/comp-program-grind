#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ifstream fin("blocks.in");
    ofstream fout("blocks.out");

    int n;
    fin >> n;

    vector<int> total_blocks(26, 0);

    for (int i = 0; i < n; i++) {
        string w1, w2;
        fin >> w1 >> w2;

        vector<int> freq1(26, 0), freq2(26, 0);

        for (char c : w1) {
            freq1[c - 'a']++;
        }
        for (char c : w2) {
            freq2[c - 'a']++;
        }

        for (int c = 0; c < 26; c++) {
            total_blocks[c] += max(freq1[c], freq2[c]);
        }
    }

    for (int c = 0; c < 26; c++) {
        fout << total_blocks[c] << '\n';
    }

    return 0;
}
