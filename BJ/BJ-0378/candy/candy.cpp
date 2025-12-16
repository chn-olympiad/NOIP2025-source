#include <bits/stdc++.h>

using namespace std;

int n, m;
const int MAX_N = 1e9 + 9;
long long x[MAX_N] = {10000}, y[MAX_N] = {10000};

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
    }

    x[0] = MAX_N;
    y[0] = MAX_N;
    int num = 0;
    int rm = m, rn = 0;


    int t = 0, u = 0; //
    for (int i = 1; i <= n; i++) {
        t = min(x[i - 1] + y[i - 1], x[i] + y[i]);
        u = i;
    }
        rm = m % t;
        rn = m / t;
        if (rm == 0) {
            num = rn * 2;
        }
    while (rm != 0) {
        if (x[u] <= rm) {
            num ++;
            rm = rm - x[u];
            x[u] = MAX_N;
            y[u] = MAX_N;
            for (int i = 1; i <= n; i++) {
                t = min(x[i - 1], x[i]);
                u = i;
            }
        }
        if (x[u] > rm)
            break;
        //t = 0, u = 0
    }

    cout << num << endl;

    fclose(stdin);
    fclose(stdout);

    return 0;
}

