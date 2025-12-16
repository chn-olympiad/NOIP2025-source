#include <bits/stdc++.h>

using namespace std;

const int MAX_N = 1e5 + 5;
int n;
int a[MAX_N] = {};
int q;
int L[MAX_N], R[MAX_N];
int l, r;
int k[MAX_N] = {0};
int ans = 0;

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cin >> q;
    for (int j = 1; j <= q; j++) {
        cin >> L[j] >> R[j];
    }

    for (int j = 1; j <= q; j++) {
        if (l >= 1 && l <= r && r <= n) {
            for (int i = 1; i <= r; i++) {
                if (l > L[j] && r <= R[j] || L[j] <= r - l + 1 && R[j] >= r - l + 1) {
                    while (l <= i && r >= i) {
                        k[i] = a[i];
                    }
                }
            }
        }
    }

    for (int j = 1; j <= q; j++) {
        ans = max(k[j - 1], k[j]);
    }
    cout << ans << endl; 

    int x;

    for (int i = 1; i <= n; i++) {
        x = ((i * k[i]) % pow(2, 64));
    }
    cout << x << endl; 
    
    fclose(stdin);
    fclose(stdout);

    return 0;
}