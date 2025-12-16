#include <bits/stdc++.h>
using namespace std;

const int maxn = 1e5+5;
const int maxm = 1e9+5;

int n;
long long m;
int x[maxn], y[maxn], f[maxn];
bool teshu = true;
int premax[maxn];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("candy.in", stdin);
    freopen("candy.out", stdout);

    cin >> n >> m;
    memset(f, 0, sizeof(f));

    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        if (x[i] != y[i]) teshu = false;
    }

    if (teshu) {
        for (int i = 1; i <= n; i++) {
            for (int j = x[i]; j <= m; j++) {
                f[j] = max(f[j-x[i]]+1, f[j]);
            }
        }

        cout << f[m] << endl;

        return 0;
    }

    for (int i = 1; i <= n; i++) {
        int p = 1;
        int pre = 0;
        for (int j = x[i]; j <= m; j++) {
            if (p%2 == 1) {
                if (j-pre >= x[i]) {
                    f[j] = premax[j];
                    if (f[j-x[i]]+1 > f[j]) {
                        f[j] = f[j-x[i]]+1;
                        for (int k = j; k <= m; k++) {
                            premax[k] = max(premax[k], f[j]);
                        }
                        p++;
                        pre = j;
                    }
                } else f[j] = premax[j];
            } else {
                if (j-pre >= y[i]) {
                    f[j] = premax[j];
                    if (f[j-y[i]]+1 > f[j]) {
                        f[j] = f[j-y[i]]+1;
                        for (int k = j; k <= m; k++) {
                            premax[k] = max(premax[k], f[j]);
                        }
                        p++;
                        pre = j;
                    }
                } else f[j] = premax[j];
            }
        }
    }

    cout << f[m] << endl;

    return 0;
}
