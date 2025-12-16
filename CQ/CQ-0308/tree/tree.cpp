#include <bits/stdc++.h>

using namespace std;

int n, m;
int a[8005];

void Main() {
    cin >> n >> m;
    for (int i = 2; i <= n; i ++) cin >> a[i];
    cout << 2 * n - 1 << endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t --) {
        Main();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}