#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
#define FILENAME "foo"
#define FILEIO freopen((string(FILENAME) + ".in").c_str(), "r", stdin), \
               freopen((string(FILENAME) + ".out").c_str(), "w", stdout)
#define fin cin
#define fout cout
int T;
void solve() {
}
auto main() -> int {
    FILEIO;
    ios::sync_with_stdio(false);
    fin >> T;
    while (T--) {
        solve();
    }
    return 0;
}
