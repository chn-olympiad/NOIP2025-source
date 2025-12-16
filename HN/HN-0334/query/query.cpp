#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const ll INF = 1e18;
const int MAX_N = 5e4 + 50;

int n, q, a[MAX_N], dq[MAX_N];
ll sum[MAX_N], val[MAX_N], ans[MAX_N];

void solve(int len) {
    int hh = 1, tt = 0;
    for (int i = 1; i <= n; i++) {
        if (i + len - 1 <= n) {
            val[i] = sum[i + len - 1] - sum[i - 1];
            while (hh <= tt && val[dq[tt]] <= val[i])
                tt--;
            dq[++tt] = i;
        }
        while (hh <= tt && dq[hh] + len - 1 < i)
            hh++;
        ans[i] = max(ans[i], val[dq[hh]]);
    }
}

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }

    cin >> q;    
    for (int l, r; q--; ) {
        cin >> l >> r;
        fill(ans + 1, ans + n + 1, -INF);
        for (int i = l; i <= r; i++)
            solve(i);
        
        ull hs = 0;
        for (int i = 1; i <= n; i++)
            hs ^= (ull)ans[i] * i;
        cout << hs << '\n';
    }
    return 0;
}