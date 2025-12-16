#include <bits/stdc++.h>
using namespace std;
mt19937 rng(random_device{}());
int main(int argc, char const *argv[]) {
    freopen("tree.in", "w", stdout);
    cout << "5\n";
    for (int i = 1; i <= 5; i++) {
        cout << "360 359\n";
        for (int j = 2; j <= 360; j++) {
            cout << j - 1 << ' ';
        }
        cout << endl;
    }
    return 0;
}
